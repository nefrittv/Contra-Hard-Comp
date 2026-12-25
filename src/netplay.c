#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#include <ctype.h>
#include "netplay.h"
#include "savestate.h"

#define NP_MAGIC 0x4D475032u /* "MGP2" */
#define NP_CHUNK_SIZE 1024u

enum {
    PKT_HELLO       = 1,
    PKT_STATE_META  = 2,
    PKT_STATE_CHUNK = 3,
    PKT_STATE_ACK   = 4,
    PKT_INPUT       = 5,
    PKT_PING        = 6,
    PKT_PONG        = 7,
    PKT_RESYNC_REQ  = 8,
    PKT_DISCOVER    = 9,
    PKT_DISCOVER_OK = 10,
    PKT_PUNCH       = 11,
    PKT_P2P_ADDR    = 12,
    PKT_RULES       = 13
};

#pragma pack(push, 1)
typedef struct PktHeader {
    u32 magic;
    u8  type;
    u8  flags;
    u16 seq;
} PktHeader;

typedef struct PktInput {
    PktHeader h;
    u32 latest_frame;
    u16 buttons[NETPLAY_REDUNDANT_N];
    u32 hash_frame;
    u32 state_hash;
} PktInput;

typedef struct PktStateMeta {
    PktHeader h;
    u32 total_size;
    u32 total_chunks;
    u32 frame;
    u8  input_delay;
} PktStateMeta;

typedef struct PktStateChunk {
    PktHeader h;
    u32 chunk_idx;
    u16 data_len;
    u8  data[NP_CHUNK_SIZE];
} PktStateChunk;

typedef struct PktStateAck {
    PktHeader h;
    u32 chunk_idx;
} PktStateAck;

typedef struct PktPing {
    PktHeader h;
    u32 timestamp_ms;
} PktPing;

typedef struct PktDiscoverOk {
    PktHeader h;
    u16 game_port;
    char host_name[32];
} PktDiscoverOk;

typedef struct PktP2PAddr {
    PktHeader h;
    u32 ext_ip_net;
    u16 ext_port_host;
} PktP2PAddr;

typedef struct PktRules {
    PktHeader       h;
    NetSessionRules rules;
} PktRules;
#pragma pack(pop)

/* Redundant always-on public MQTT 3.1.1 TCP relays (port 1883, works behind ALL CGNATs/countries!) */
static const struct { const char *host; u16 port; } s_relays[] = {
    { "broker.hivemq.com",  1883 },
    { "test.mosquitto.org", 1883 },
    { "broker.emqx.io",     1883 }
};
#define NUM_RELAYS 3

/* ===== Base32 P2P Invite Code ===== */
static const char s_b32[] = "ABCDEFGHJKLMNPQRSTUVWXYZ23456789";

void netplay_encode_p2p_code(u32 ip_net_order, u16 port_host_order, char *out_code, size_t cap) {
    if (cap < 12) return;
    u32 ip_h = ntohl(ip_net_order);
    u64 val = ((u64)ip_h << 16) | (u64)port_host_order;
    char tmp[10];
    for (int i = 9; i >= 0; i--) {
        tmp[i] = s_b32[(int)(val & 31u)];
        val >>= 5;
    }
    snprintf(out_code, cap, "%.5s-%.5s", tmp, tmp + 5);
}

int netplay_decode_p2p_code(const char *code, u32 *out_ip_net_order, u16 *out_port_host_order) {
    u64 val = 0;
    int count = 0;
    for (const char *p = code; *p; p++) {
        if (*p == '-' || *p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') continue;
        char ch = (char)toupper((unsigned char)*p);
        if (ch == '0') ch = 'O';
        if (ch == '1') ch = 'I';
        const char *f = strchr(s_b32, ch);
        if (!f) return 0;
        val = (val << 5) | (u64)(f - s_b32);
        count++;
    }
    if (count != 10) return 0;
    u32 ip_h = (u32)((val >> 16) & 0xFFFFFFFFu);
    u16 port_h = (u16)(val & 0xFFFFu);
    if (ip_h == 0 || port_h == 0) return 0;
    *out_ip_net_order = htonl(ip_h);
    *out_port_host_order = port_h;
    return 1;
}

static SOCKET make_udp_socket(u16 bind_port, int allow_broadcast) {
    SOCKET s = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (s == INVALID_SOCKET) return INVALID_SOCKET;
    u_long nonblock = 1;
    ioctlsocket(s, FIONBIO, &nonblock);
    int reuse = 1;
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, (const char *)&reuse, sizeof(reuse));
    if (allow_broadcast) {
        int bc = 1;
        setsockopt(s, SOL_SOCKET, SO_BROADCAST, (const char *)&bc, sizeof(bc));
    }
    if (bind_port != 0) {
        struct sockaddr_in addr;
        memset(&addr, 0, sizeof(addr));
        addr.sin_family = AF_INET;
        addr.sin_addr.s_addr = INADDR_ANY;
        addr.sin_port = htons(bind_port);
        if (bind(s, (struct sockaddr *)&addr, sizeof(addr)) == SOCKET_ERROR) {
            closesocket(s);
            return INVALID_SOCKET;
        }
    }
    return s;
}

/* ===== Minimal Pure-C MQTT 3.1.1 over Winsock2 TCP (TCP_NODELAY) ===== */
static int mqtt_encode_remlen(u8 *dst, int len) {
    int n = 0;
    do {
        u8 b = (u8)(len & 0x7F);
        len >>= 7;
        if (len > 0) b |= 0x80u;
        dst[n++] = b;
    } while (len > 0);
    return n;
}

static int tcp_send_all(SOCKET s, const u8 *buf, int len) {
    int sent = 0;
    int tries = 0;
    while (sent < len && tries < 200) {
        int r = send(s, (const char *)(buf + sent), len - sent, 0);
        if (r > 0) {
            sent += r;
        } else {
            int err = WSAGetLastError();
            if (err == WSAEWOULDBLOCK) {
                Sleep(1);
                tries++;
                continue;
            }
            return 0;
        }
    }
    return sent == len;
}

static int relay_mqtt_publish(Netplay *np, const void *payload, int plen) {
    SOCKET s = (SOCKET)np->relay_sock;
    if (s == INVALID_SOCKET || !np->relay_connected) return 0;
    u16 tlen = (u16)strlen(np->relay_pub_topic);
    int rem = 2 + tlen + plen;
    u8 hdr[80];
    int pos = 0;
    hdr[pos++] = 0x30u; /* PUBLISH QoS 0 */
    pos += mqtt_encode_remlen(hdr + pos, rem);
    hdr[pos++] = (u8)(tlen >> 8);
    hdr[pos++] = (u8)(tlen & 0xFFu);
    memcpy(hdr + pos, np->relay_pub_topic, tlen);
    pos += tlen;

    u8 pkt[2048];
    if (pos + plen > (int)sizeof(pkt)) return 0;
    memcpy(pkt, hdr, (size_t)pos);
    memcpy(pkt + pos, payload, (size_t)plen);
    return tcp_send_all(s, pkt, pos + plen);
}

static int relay_mqtt_connect(Netplay *np, const char *room_code, NetRole role) {
    for (int bi = 0; bi < NUM_RELAYS; bi++) {
        struct addrinfo hints, *res = NULL;
        memset(&hints, 0, sizeof(hints));
        hints.ai_family = AF_INET;
        hints.ai_socktype = SOCK_STREAM;
        char ps[16];
        snprintf(ps, sizeof(ps), "%u", s_relays[bi].port);
        if (getaddrinfo(s_relays[bi].host, ps, &hints, &res) != 0 || !res) continue;

        SOCKET s = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
        if (s == INVALID_SOCKET) { freeaddrinfo(res); continue; }

        DWORD tv = 2500;
        setsockopt(s, SOL_SOCKET, SO_RCVTIMEO, (const char *)&tv, sizeof(tv));
        setsockopt(s, SOL_SOCKET, SO_SNDTIMEO, (const char *)&tv, sizeof(tv));
        int nodelay = 1;
        setsockopt(s, IPPROTO_TCP, TCP_NODELAY, (const char *)&nodelay, sizeof(nodelay));

        if (connect(s, res->ai_addr, (int)res->ai_addrlen) != 0) {
            closesocket(s);
            freeaddrinfo(res);
            continue;
        }
        freeaddrinfo(res);

        /* MQTT 3.1.1 CONNECT */
        char cid[48];
        snprintf(cid, sizeof(cid), "chcomp_%s_%c_%u", room_code, role == NET_HOST ? 'H' : 'C',
                 (unsigned)(GetTickCount() & 0xFFFFu));
        u16 cid_len = (u16)strlen(cid);
        int rem = 10 + 2 + cid_len;
        u8 cbuf[128];
        int p = 0;
        cbuf[p++] = 0x10u;
        p += mqtt_encode_remlen(cbuf + p, rem);
        cbuf[p++] = 0x00; cbuf[p++] = 0x04;
        cbuf[p++] = 'M';  cbuf[p++] = 'Q'; cbuf[p++] = 'T'; cbuf[p++] = 'T';
        cbuf[p++] = 0x04; /* Protocol level 4 (3.1.1) */
        cbuf[p++] = 0x02; /* Clean session */
        cbuf[p++] = 0x00; cbuf[p++] = 60; /* Keepalive 60s */
        cbuf[p++] = (u8)(cid_len >> 8);
        cbuf[p++] = (u8)(cid_len & 0xFFu);
        memcpy(cbuf + p, cid, cid_len);
        p += cid_len;

        if (send(s, (const char *)cbuf, p, 0) != p) { closesocket(s); continue; }
        u8 ack[4] = {0};
        if (recv(s, (char *)ack, 4, 0) != 4 || ack[0] != 0x20 || ack[3] != 0x00) {
            closesocket(s);
            continue;
        }

        /* MQTT SUBSCRIBE to our receive topic */
        if (role == NET_HOST) {
            snprintf(np->relay_sub_topic, sizeof(np->relay_sub_topic), "chcomp26/r/%s/c2h", room_code);
            snprintf(np->relay_pub_topic, sizeof(np->relay_pub_topic), "chcomp26/r/%s/h2c", room_code);
        } else {
            snprintf(np->relay_sub_topic, sizeof(np->relay_sub_topic), "chcomp26/r/%s/h2c", room_code);
            snprintf(np->relay_pub_topic, sizeof(np->relay_pub_topic), "chcomp26/r/%s/c2h", room_code);
        }

        u16 tlen = (u16)strlen(np->relay_sub_topic);
        int srem = 2 + 2 + tlen + 1;
        u8 sbuf[128];
        p = 0;
        sbuf[p++] = 0x82u; /* SUBSCRIBE */
        p += mqtt_encode_remlen(sbuf + p, srem);
        sbuf[p++] = 0x00; sbuf[p++] = 0x01; /* Packet ID 1 */
        sbuf[p++] = (u8)(tlen >> 8);
        sbuf[p++] = (u8)(tlen & 0xFFu);
        memcpy(sbuf + p, np->relay_sub_topic, tlen);
        p += tlen;
        sbuf[p++] = 0x00; /* QoS 0 */

        if (send(s, (const char *)sbuf, p, 0) != p) { closesocket(s); continue; }
        u8 suback[5] = {0};
        if (recv(s, (char *)suback, 5, 0) < 5 || suback[0] != 0x90) {
            closesocket(s);
            continue;
        }

        /* Switch to non-blocking mode for gameplay */
        u_long nb = 1;
        ioctlsocket(s, FIONBIO, &nb);
        np->relay_sock = (u64)s;
        np->relay_connected = 1;
        np->relay_broker_idx = bi;
        np->relay_rx_len = 0;
        np->relay_last_ping_ms = GetTickCount();
        return 1;
    }
    return 0;
}

/* ===== STUN & UPnP ===== */
static int stun_query_socket(SOCKET s, const char *host, u16 port, u32 *out_ip_net, u16 *out_port_host) {
    struct addrinfo hints, *res = NULL;
    memset(&hints, 0, sizeof(hints));
    hints.ai_family = AF_INET;
    hints.ai_socktype = SOCK_DGRAM;
    char port_s[16];
    snprintf(port_s, sizeof(port_s), "%u", port);
    if (getaddrinfo(host, port_s, &hints, &res) != 0 || !res) return 0;

    u8 req[20];
    memset(req, 0, sizeof(req));
    req[0] = 0x00; req[1] = 0x01;
    req[4] = 0x21; req[5] = 0x12; req[6] = 0xA4; req[7] = 0x42;
    u32 tid = GetTickCount() ^ 0x5A3C19E7u;
    memcpy(req + 8, &tid, 4);
    req[12] = 'M'; req[13] = 'G'; req[14] = 'P'; req[15] = '2';

    int ok = 0;
    for (int attempt = 0; attempt < 2 && !ok; attempt++) {
        sendto(s, (const char *)req, sizeof(req), 0, res->ai_addr, (int)res->ai_addrlen);
        DWORD start = GetTickCount();
        while (GetTickCount() - start < 450) {
            u8 resp[512];
            struct sockaddr_in from;
            int flen = sizeof(from);
            int n = recvfrom(s, (char *)resp, sizeof(resp), 0, (struct sockaddr *)&from, &flen);
            if (n >= 20 && resp[0] == 0x01 && resp[1] == 0x01 &&
                resp[4] == 0x21 && resp[5] == 0x12 && resp[6] == 0xA4 && resp[7] == 0x42) {
                int off = 20;
                while (off + 4 <= n) {
                    u16 atype = (u16)(((u16)resp[off] << 8) | resp[off + 1]);
                    u16 alen  = (u16)(((u16)resp[off + 2] << 8) | resp[off + 3]);
                    off += 4;
                    if (off + alen > n) break;
                    if (atype == 0x0020 && alen >= 8 && resp[off + 1] == 0x01) {
                        u16 xport = (u16)((((u16)resp[off + 2] << 8) | resp[off + 3]) ^ 0x2112u);
                        u8 ipb[4];
                        ipb[0] = resp[off + 4] ^ 0x21u;
                        ipb[1] = resp[off + 5] ^ 0x12u;
                        ipb[2] = resp[off + 6] ^ 0xA4u;
                        ipb[3] = resp[off + 7] ^ 0x42u;
                        memcpy(out_ip_net, ipb, 4);
                        *out_port_host = xport;
                        ok = 1;
                        break;
                    } else if (atype == 0x0001 && alen >= 8 && resp[off + 1] == 0x01) {
                        u16 mport = (u16)(((u16)resp[off + 2] << 8) | resp[off + 3]);
                        memcpy(out_ip_net, resp + off + 4, 4);
                        *out_port_host = mport;
                        ok = 1;
                        break;
                    }
                    off += (alen + 3) & ~3;
                }
                if (ok) break;
            }
            Sleep(10);
        }
    }
    freeaddrinfo(res);
    return ok;
}

static int upnp_try_map_udp(u16 port) {
    SOCKET s = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
    if (s == INVALID_SOCKET) return 0;
    DWORD tv = 350;
    setsockopt(s, SOL_SOCKET, SO_RCVTIMEO, (const char *)&tv, sizeof(tv));

    const char *msearch =
        "M-SEARCH * HTTP/1.1\r\n"
        "HOST: 239.255.255.250:1900\r\n"
        "MAN: \"ssdp:discover\"\r\n"
        "MX: 1\r\n"
        "ST: urn:schemas-upnp-org:service:WANIPConnection:1\r\n\r\n";

    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    inet_pton(AF_INET, "239.255.255.250", &dst.sin_addr);
    dst.sin_port = htons(1900);
    sendto(s, msearch, (int)strlen(msearch), 0, (struct sockaddr *)&dst, sizeof(dst));

    char buf[2048];
    struct sockaddr_in from;
    int flen = sizeof(from);
    int n = recvfrom(s, buf, sizeof(buf) - 1, 0, (struct sockaddr *)&from, &flen);
    closesocket(s);
    if (n <= 0) return 0;
    buf[n] = '\0';

    const char *loc = strstr(buf, "LOCATION:");
    if (!loc) loc = strstr(buf, "Location:");
    if (!loc) loc = strstr(buf, "location:");
    if (!loc) return 0;
    loc += 9;
    while (*loc == ' ') loc++;
    if (strncmp(loc, "http://", 7) != 0) return 0;
    loc += 7;

    char host[64] = {0}, path[256] = {0};
    int rport = 80;
    const char *slash = strchr(loc, '/');
    const char *eol = strpbrk(loc, "\r\n");
    if (!slash || (eol && slash > eol)) return 0;
    size_t hlen = (size_t)(slash - loc);
    if (hlen >= sizeof(host)) return 0;
    memcpy(host, loc, hlen);
    char *colon = strchr(host, ':');
    if (colon) { *colon = '\0'; rport = atoi(colon + 1); }
    size_t plen = eol ? (size_t)(eol - slash) : strlen(slash);
    if (plen >= sizeof(path)) plen = sizeof(path) - 1;
    memcpy(path, slash, plen);

    SOCKET ts = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (ts == INVALID_SOCKET) return 0;
    setsockopt(ts, SOL_SOCKET, SO_RCVTIMEO, (const char *)&tv, sizeof(tv));
    setsockopt(ts, SOL_SOCKET, SO_SNDTIMEO, (const char *)&tv, sizeof(tv));
    struct sockaddr_in raddr;
    memset(&raddr, 0, sizeof(raddr));
    raddr.sin_family = AF_INET;
    inet_pton(AF_INET, host, &raddr.sin_addr);
    raddr.sin_port = htons((u16)rport);
    if (connect(ts, (struct sockaddr *)&raddr, sizeof(raddr)) != 0) { closesocket(ts); return 0; }

    struct sockaddr_in local_sa;
    int lsalen = sizeof(local_sa);
    getsockname(ts, (struct sockaddr *)&local_sa, &lsalen);
    char my_lan_ip[32];
    inet_ntop(AF_INET, &local_sa.sin_addr, my_lan_ip, sizeof(my_lan_ip));

    char hreq[512];
    snprintf(hreq, sizeof(hreq), "GET %s HTTP/1.0\r\nHost: %s:%d\r\n\r\n", path, host, rport);
    send(ts, hreq, (int)strlen(hreq), 0);

    char *xml = (char *)calloc(1, 16384);
    if (!xml) { closesocket(ts); return 0; }
    int total = 0;
    while (total < 16380) {
        int r = recv(ts, xml + total, 16380 - total, 0);
        if (r <= 0) break;
        total += r;
    }
    closesocket(ts);

    const char *svc = strstr(xml, "WANIPConnection");
    if (!svc) svc = strstr(xml, "WANPPPConnection");
    int mapped = 0;
    if (svc) {
        const char *cu = strstr(svc, "<controlURL>");
        if (cu) {
            cu += 12;
            const char *cu_end = strstr(cu, "</controlURL>");
            if (cu_end && (cu_end - cu) < 200) {
                char ctrl[256] = {0};
                if (*cu != '/') ctrl[0] = '/';
                strncat(ctrl, cu, (size_t)(cu_end - cu));
                const char *st = strstr(svc, "WANPPPConnection")
                    ? "urn:schemas-upnp-org:service:WANPPPConnection:1"
                    : "urn:schemas-upnp-org:service:WANIPConnection:1";
                char body[1024];
                snprintf(body, sizeof(body),
                    "<?xml version=\"1.0\"?>"
                    "<s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\" "
                    "s:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\">"
                    "<s:Body><u:AddPortMapping xmlns:u=\"%s\">"
                    "<NewRemoteHost></NewRemoteHost>"
                    "<NewExternalPort>%u</NewExternalPort>"
                    "<NewProtocol>UDP</NewProtocol>"
                    "<NewInternalPort>%u</NewInternalPort>"
                    "<NewInternalClient>%s</NewInternalClient>"
                    "<NewEnabled>1</NewEnabled>"
                    "<NewPortMappingDescription>Contra Hard Comp</NewPortMappingDescription>"
                    "<NewLeaseDuration>3600</NewLeaseDuration>"
                    "</u:AddPortMapping></s:Body></s:Envelope>",
                    st, port, port, my_lan_ip);
                char post[1536];
                snprintf(post, sizeof(post),
                    "POST %s HTTP/1.1\r\nHost: %s:%d\r\nContent-Type: text/xml; charset=\"utf-8\"\r\n"
                    "SOAPACTION: \"%s#AddPortMapping\"\r\nContent-Length: %d\r\nConnection: close\r\n\r\n%s",
                    ctrl, host, rport, st, (int)strlen(body), body);
                SOCKET cs = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
                if (cs != INVALID_SOCKET) {
                    setsockopt(cs, SOL_SOCKET, SO_RCVTIMEO, (const char *)&tv, sizeof(tv));
                    setsockopt(cs, SOL_SOCKET, SO_SNDTIMEO, (const char *)&tv, sizeof(tv));
                    if (connect(cs, (struct sockaddr *)&raddr, sizeof(raddr)) == 0) {
                        send(cs, post, (int)strlen(post), 0);
                        char rbuf[256] = {0};
                        int rn = recv(cs, rbuf, sizeof(rbuf) - 1, 0);
                        if (rn > 0 && strstr(rbuf, "200 OK")) mapped = 1;
                    }
                    closesocket(cs);
                }
            }
        }
    }
    free(xml);
    return mapped;
}

/* Unified send: uses direct UDP when upgraded/LAN, or TCP Online Room Relay! */
static void send_to_peer(Netplay *np, const void *buf, int len) {
    if (np->transport == NET_XPORT_RELAY && !np->p2p_upgraded) {
        relay_mqtt_publish(np, buf, len);
        return;
    }
    if (!np->peer_valid || (SOCKET)np->sock == INVALID_SOCKET) {
        if (np->relay_connected) relay_mqtt_publish(np, buf, len);
        return;
    }
    struct sockaddr_in dst;
    memset(&dst, 0, sizeof(dst));
    dst.sin_family = AF_INET;
    dst.sin_addr.s_addr = np->peer_ip;
    dst.sin_port = np->peer_port;
    sendto((SOCKET)np->sock, (const char *)buf, len, 0, (struct sockaddr *)&dst, sizeof(dst));
}

void netplay_init(Netplay *np) {
    memset(np, 0, sizeof(*np));
    np->sock = (u64)INVALID_SOCKET;
    np->disc_sock = (u64)INVALID_SOCKET;
    np->relay_sock = (u64)INVALID_SOCKET;
    np->port = NETPLAY_DEFAULT_PORT;
    np->input_delay = 5;

    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) == 0) {
        np->wsa_ready = 1;
    }
    np->sync_buf = (u8 *)malloc(SAVESTATE_BUF_CAP);
    np->relay_rx_buf = (u8 *)malloc(RELAY_RX_BUF_CAP);
    snprintf(np->status_msg, sizeof(np->status_msg), "Offline");
}

void netplay_disconnect(Netplay *np) {
    if ((SOCKET)np->sock != INVALID_SOCKET) {
        closesocket((SOCKET)np->sock);
        np->sock = (u64)INVALID_SOCKET;
    }
    if ((SOCKET)np->disc_sock != INVALID_SOCKET) {
        closesocket((SOCKET)np->disc_sock);
        np->disc_sock = (u64)INVALID_SOCKET;
    }
    if ((SOCKET)np->relay_sock != INVALID_SOCKET) {
        u8 disc[2] = { 0xE0, 0x00 }; /* MQTT DISCONNECT */
        send((SOCKET)np->relay_sock, (const char *)disc, 2, 0);
        closesocket((SOCKET)np->relay_sock);
        np->relay_sock = (u64)INVALID_SOCKET;
    }
    np->role = NET_OFF;
    np->state = NET_STATE_IDLE;
    np->transport = NET_XPORT_UDP;
    np->relay_connected = 0;
    np->relay_rx_len = 0;
    np->p2p_upgraded = 0;
    np->peer_valid = 0;
    np->ping_ms = 0;
    np->stun_ok = 0;
    np->my_p2p_code[0] = '\0';
    np->has_host_rules = 0;
    np->rules_updated_toast = 0;
    memset(&np->host_rules, 0, sizeof(np->host_rules));
    memset(np->local_ring, 0, sizeof(np->local_ring));
    memset(np->remote_ring, 0, sizeof(np->remote_ring));
    snprintf(np->status_msg, sizeof(np->status_msg), "Offline");
}

void netplay_shutdown(Netplay *np) {
    netplay_disconnect(np);
    if (np->sync_buf)     { free(np->sync_buf); np->sync_buf = NULL; }
    if (np->relay_rx_buf) { free(np->relay_rx_buf); np->relay_rx_buf = NULL; }
    if (np->wsa_ready) {
        WSACleanup();
        np->wsa_ready = 0;
    }
}

/* ===== 1-Click Online Room (Works from ANY Country / CGNAT / Firewall, ZERO VPN!) ===== */
static int start_online_room(Netplay *np, NetRole role, const char *code_in) {
    netplay_disconnect(np);
    if (!np->wsa_ready) return 0;

    char clean[16] = {0};
    int j = 0;
    if (code_in) {
        for (int i = 0; code_in[i] && j < 8; i++) {
            if (isalnum((unsigned char)code_in[i])) {
                clean[j++] = (char)toupper((unsigned char)code_in[i]);
            }
        }
    }
    if (j == 0) {
        snprintf(clean, sizeof(clean), "%04u", (unsigned)((GetTickCount() ^ 0x1357u) % 9000u + 1000u));
    }
    snprintf(np->room_code, sizeof(np->room_code), "%s", clean);

    if (!relay_mqtt_connect(np, np->room_code, role)) {
        snprintf(np->status_msg, sizeof(np->status_msg), "Online: No Internet / Relay Unreachable");
        return 0;
    }

    np->role = role;
    np->transport = NET_XPORT_RELAY;
    np->state = NET_STATE_WAITING;
    np->p2p_upgraded = 0;
    if (np->input_delay < 4) np->input_delay = 5;

    /* Also bind a UDP socket + quick STUN probe so we can optionally auto-upgrade to direct P2P! */
    SOCKET us = make_udp_socket(0, 0);
    if (us != INVALID_SOCKET) {
        np->sock = (u64)us;
        u32 eip = 0; u16 eport = 0;
        if (stun_query_socket(us, "stun.l.google.com", 19302, &eip, &eport)) {
            np->ext_ip = eip;
            np->ext_port = eport;
            np->stun_ok = 1;
        }
    }

    if (role == NET_CLIENT) {
        PktHeader hello = { NP_MAGIC, PKT_HELLO, 0, 0 };
        relay_mqtt_publish(np, &hello, sizeof(hello));
        if (np->stun_ok) {
            PktP2PAddr pa = { { NP_MAGIC, PKT_P2P_ADDR, 0, 0 }, np->ext_ip, np->ext_port };
            relay_mqtt_publish(np, &pa, sizeof(pa));
        }
        snprintf(np->status_msg, sizeof(np->status_msg), "Online Room %s: Joining...", np->room_code);
    } else {
        snprintf(np->status_msg, sizeof(np->status_msg), "Online Room %s: Waiting P2...", np->room_code);
    }
    return 1;
}

int netplay_online_create_room(Netplay *np, const char *room_code) {
    return start_online_room(np, NET_HOST, room_code);
}

int netplay_online_join_room(Netplay *np, const char *room_code) {
    return start_online_room(np, NET_CLIENT, room_code);
}

int netplay_start_host(Netplay *np, u16 port) {
    netplay_disconnect(np);
    if (!np->wsa_ready) return 0;
    if (port == 0) port = NETPLAY_DEFAULT_PORT;
    np->port = port;

    SOCKET s = make_udp_socket(port, 0);
    if (s == INVALID_SOCKET) {
        snprintf(np->status_msg, sizeof(np->status_msg), "Failed to bind UDP %u", port);
        return 0;
    }
    np->sock = (u64)s;
    np->disc_sock = (u64)make_udp_socket(NETPLAY_DISCOVERY_PORT, 1);
    np->upnp_ok = upnp_try_map_udp(port);
    np->role = NET_HOST;
    np->transport = NET_XPORT_UDP;
    np->state = NET_STATE_WAITING;
    snprintf(np->status_msg, sizeof(np->status_msg),
             np->upnp_ok ? "LAN Host UDP %u (UPnP OK)" : "LAN Host UDP %u", port);
    return 1;
}

int netplay_connect_client(Netplay *np, const char *ip_str, u16 port) {
    netplay_disconnect(np);
    if (!np->wsa_ready) return 0;
    if (port == 0) port = NETPLAY_DEFAULT_PORT;
    np->port = port;

    struct in_addr inaddr;
    if (inet_pton(AF_INET, ip_str, &inaddr) != 1) {
        snprintf(np->status_msg, sizeof(np->status_msg), "Invalid IP %s", ip_str);
        return 0;
    }

    SOCKET s = make_udp_socket(0, 0);
    if (s == INVALID_SOCKET) return 0;
    np->sock = (u64)s;
    np->peer_ip = inaddr.s_addr;
    np->peer_port = htons(port);
    np->peer_valid = 1;
    snprintf(np->peer_ip_str, sizeof(np->peer_ip_str), "%s", ip_str);
    np->role = NET_CLIENT;
    np->transport = NET_XPORT_UDP;
    np->state = NET_STATE_WAITING;

    PktHeader hello = { NP_MAGIC, PKT_HELLO, 0, 0 };
    send_to_peer(np, &hello, sizeof(hello));
    snprintf(np->status_msg, sizeof(np->status_msg), "LAN Connecting %s:%u...", ip_str, port);
    return 1;
}

int netplay_prepare_p2p(Netplay *np, u16 local_port) {
    if (!np->wsa_ready) return 0;
    if (local_port == 0) local_port = NETPLAY_DEFAULT_PORT;
    if ((SOCKET)np->sock == INVALID_SOCKET) {
        SOCKET s = make_udp_socket(local_port, 0);
        if (s == INVALID_SOCKET) s = make_udp_socket(0, 0);
        if (s == INVALID_SOCKET) return 0;
        np->sock = (u64)s;
    }
    struct sockaddr_in bound;
    int blen = sizeof(bound);
    getsockname((SOCKET)np->sock, (struct sockaddr *)&bound, &blen);
    u16 actual_local_port = ntohs(bound.sin_port);
    np->port = actual_local_port;
    np->upnp_ok = upnp_try_map_udp(actual_local_port);

    u32 eip = 0; u16 eport = 0;
    int ok = stun_query_socket((SOCKET)np->sock, "stun.l.google.com", 19302, &eip, &eport);
    if (!ok) ok = stun_query_socket((SOCKET)np->sock, "stun.cloudflare.com", 3478, &eip, &eport);
    if (ok) {
        np->ext_ip = eip;
        np->ext_port = eport;
        np->stun_ok = 1;
        netplay_encode_p2p_code(eip, eport, np->my_p2p_code, sizeof(np->my_p2p_code));
        snprintf(np->status_msg, sizeof(np->status_msg), "P2P Code: %s", np->my_p2p_code);
        return 1;
    }
    np->ext_ip = htonl(INADDR_LOOPBACK);
    np->ext_port = actual_local_port;
    netplay_encode_p2p_code(np->ext_ip, np->ext_port, np->my_p2p_code, sizeof(np->my_p2p_code));
    return 0;
}

int netplay_start_p2p_punch(Netplay *np, NetRole role, const char *friend_code) {
    if (!np->wsa_ready || (role != NET_HOST && role != NET_CLIENT)) return 0;
    u32 f_ip = 0; u16 f_port = 0;
    if (!netplay_decode_p2p_code(friend_code, &f_ip, &f_port)) return 0;
    if ((SOCKET)np->sock == INVALID_SOCKET) {
        SOCKET s = make_udp_socket(np->port ? np->port : NETPLAY_DEFAULT_PORT, 0);
        if (s == INVALID_SOCKET) s = make_udp_socket(0, 0);
        if (s == INVALID_SOCKET) return 0;
        np->sock = (u64)s;
    }
    np->role = role;
    np->transport = NET_XPORT_UDP;
    np->peer_ip = f_ip;
    np->peer_port = htons(f_port);
    np->peer_valid = 1;
    inet_ntop(AF_INET, &f_ip, np->peer_ip_str, sizeof(np->peer_ip_str));
    np->state = NET_STATE_PUNCHING;
    if (np->input_delay < 4) np->input_delay = 5;
    PktHeader punch = { NP_MAGIC, PKT_PUNCH, (u8)role, 0 };
    send_to_peer(np, &punch, sizeof(punch));
    return 1;
}

void netplay_send_discovery(Netplay *np) {
    if (!np->wsa_ready) return;
    if ((SOCKET)np->disc_sock == INVALID_SOCKET) np->disc_sock = (u64)make_udp_socket(0, 1);
    if ((SOCKET)np->disc_sock == INVALID_SOCKET) return;
    PktHeader disc = { NP_MAGIC, PKT_DISCOVER, 0, 0 };
    struct sockaddr_in bc;
    memset(&bc, 0, sizeof(bc));
    bc.sin_family = AF_INET;
    bc.sin_addr.s_addr = INADDR_BROADCAST;
    bc.sin_port = htons(NETPLAY_DISCOVERY_PORT);
    sendto((SOCKET)np->disc_sock, (const char *)&disc, sizeof(disc), 0, (struct sockaddr *)&bc, sizeof(bc));
    bc.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    sendto((SOCKET)np->disc_sock, (const char *)&disc, sizeof(disc), 0, (struct sockaddr *)&bc, sizeof(bc));
    snprintf(np->status_msg, sizeof(np->status_msg), "LAN: Scanning...");
}

void netplay_apply_host_rules_to_genesis(const Netplay *np, Genesis *g) {
    if (!np || !np->has_host_rules || !g) return;
    const NetSessionRules *r = &np->host_rules;
    genesis_apply_gameplay_mods(g, r->jp_3hit_lifebar, r->jp_unlim_cont,
                                r->starting_lives ? r->starting_lives : 3,
                                r->same_char_2p, r->skip_cutscenes);
    g->vdp.no_sprite_limit = r->no_sprite_limit ? 1u : 0u;
    genesis_apply_fun_mods(g, r->gunslinger_mode, r->coloured_twins);
    g->gunslinger_rolled = r->gunslinger_rolled ? 1u : 0u;
    memcpy(g->gunslinger_map, r->gunslinger_map, sizeof(g->gunslinger_map));
}

void netplay_send_rules(Netplay *np, const Genesis *g) {
    if (!np || !g || np->role != NET_HOST || np->state == NET_STATE_IDLE) return;
    if (np->transport == NET_XPORT_UDP && !np->peer_valid) return;
    PktRules pkt;
    memset(&pkt, 0, sizeof(pkt));
    pkt.h.magic = NP_MAGIC;
    pkt.h.type  = PKT_RULES;
    pkt.rules.jp_3hit_lifebar   = g->jp_3hit_lifebar ? 1u : 0u;
    pkt.rules.jp_unlim_cont     = g->jp_unlim_cont ? 1u : 0u;
    pkt.rules.starting_lives    = g->starting_lives ? g->starting_lives : 3u;
    pkt.rules.same_char_2p      = g->same_char_2p ? 1u : 0u;
    pkt.rules.skip_cutscenes    = g->skip_cutscenes ? 1u : 0u;
    pkt.rules.no_sprite_limit   = g->vdp.no_sprite_limit ? 1u : 0u;
    pkt.rules.gunslinger_mode   = g->gunslinger_mode ? 1u : 0u;
    pkt.rules.coloured_twins    = g->coloured_twins ? 1u : 0u;
    pkt.rules.gunslinger_rolled = g->gunslinger_rolled ? 1u : 0u;
    memcpy(pkt.rules.gunslinger_map, g->gunslinger_map, sizeof(pkt.rules.gunslinger_map));
    send_to_peer(np, &pkt, sizeof(pkt));
}

void netplay_trigger_resync(Netplay *np, const Genesis *g) {
    if (np->role != NET_HOST || !np->sync_buf) return;
    if (np->transport == NET_XPORT_UDP && !np->peer_valid) return;

    netplay_send_rules(np, g);

    size_t sz = savestate_to_buffer(g, np->sync_buf, SAVESTATE_BUF_CAP);
    if (sz == 0) return;

    np->sync_total_size = (u32)sz;
    np->sync_total_chunks = (u32)((sz + NP_CHUNK_SIZE - 1) / NP_CHUNK_SIZE);
    np->sync_next_chunk = 0;
    np->sync_frame = g->frame_count;
    np->state = NET_STATE_SYNCING;
    memset(np->local_ring, 0, sizeof(np->local_ring));
    memset(np->remote_ring, 0, sizeof(np->remote_ring));

    for (u32 i = 0; i < np->input_delay; i++) {
        u32 f = g->frame_count + i;
        np->local_ring[f & (NETPLAY_INPUT_RING - 1)].frame = f;
        np->local_ring[f & (NETPLAY_INPUT_RING - 1)].buttons = 0;
        np->local_ring[f & (NETPLAY_INPUT_RING - 1)].valid = 1;
        np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].frame = f;
        np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].buttons = 0;
        np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].valid = 1;
    }

    PktStateMeta meta;
    meta.h.magic = NP_MAGIC;
    meta.h.type  = PKT_STATE_META;
    meta.h.flags = 0;
    meta.h.seq   = 0;
    meta.total_size   = np->sync_total_size;
    meta.total_chunks = np->sync_total_chunks;
    meta.frame        = np->sync_frame;
    meta.input_delay  = np->input_delay;
    send_to_peer(np, &meta, sizeof(meta));
    snprintf(np->status_msg, sizeof(np->status_msg), "Syncing (%u KB)...", (np->sync_total_size + 1023) / 1024);
}

static void send_chunk(Netplay *np, u32 idx) {
    if (idx >= np->sync_total_chunks || !np->sync_buf) return;
    PktStateChunk pkt;
    pkt.h.magic = NP_MAGIC;
    pkt.h.type  = PKT_STATE_CHUNK;
    pkt.h.flags = 0;
    pkt.h.seq   = (u16)idx;
    pkt.chunk_idx = idx;
    u32 off = idx * NP_CHUNK_SIZE;
    u32 rem = np->sync_total_size - off;
    u16 len = (u16)(rem > NP_CHUNK_SIZE ? NP_CHUNK_SIZE : rem);
    pkt.data_len = len;
    memcpy(pkt.data, np->sync_buf + off, len);
    send_to_peer(np, &pkt, (int)(sizeof(PktHeader) + 6 + len));
}

/* Unified packet processor for BOTH UDP and Online TCP Relay! */
static void handle_game_packet(Netplay *np, Genesis *g, const u8 *buf, int n,
                               const struct sockaddr_in *from_udp, u32 now_ms) {
    if (n < (int)sizeof(PktHeader)) return;
    const PktHeader *h = (const PktHeader *)buf;
    if (h->magic != NP_MAGIC) return;
    np->last_rx_ms = now_ms;

    switch (h->type) {
        case PKT_P2P_ADDR:
            if (n >= (int)sizeof(PktP2PAddr)) {
                const PktP2PAddr *pa = (const PktP2PAddr *)buf;
                if (pa->ext_ip_net != 0 && pa->ext_port_host != 0 && (SOCKET)np->sock != INVALID_SOCKET) {
                    np->peer_ip = pa->ext_ip_net;
                    np->peer_port = htons(pa->ext_port_host);
                    np->peer_valid = 1;
                    inet_ntop(AF_INET, &np->peer_ip, np->peer_ip_str, sizeof(np->peer_ip_str));
                    /* Send a direct UDP punch probe in background */
                    PktHeader punch = { NP_MAGIC, PKT_PUNCH, (u8)np->role, 0 };
                    struct sockaddr_in dst;
                    memset(&dst, 0, sizeof(dst));
                    dst.sin_family = AF_INET;
                    dst.sin_addr.s_addr = np->peer_ip;
                    dst.sin_port = np->peer_port;
                    sendto((SOCKET)np->sock, (const char *)&punch, sizeof(punch), 0, (struct sockaddr *)&dst, sizeof(dst));
                }
            }
            break;

        case PKT_PUNCH:
            if (from_udp) {
                np->peer_ip = from_udp->sin_addr.s_addr;
                np->peer_port = from_udp->sin_port;
                np->peer_valid = 1;
                inet_ntop(AF_INET, &np->peer_ip, np->peer_ip_str, sizeof(np->peer_ip_str));
                if (np->transport == NET_XPORT_RELAY && !np->p2p_upgraded) {
                    /* Direct P2P UDP punched through while already in Online Room -> upgrade! */
                    np->p2p_upgraded = 1;
                    PktHeader ackp = { NP_MAGIC, PKT_PUNCH, (u8)np->role, 1 };
                    send_to_peer(np, &ackp, sizeof(ackp));
                    snprintf(np->status_msg, sizeof(np->status_msg), "ONLINE P2P %s (Direct)", np->room_code);
                } else if (np->role == NET_HOST && np->state == NET_STATE_PUNCHING) {
                    netplay_trigger_resync(np, g);
                } else if (np->role == NET_CLIENT && np->state == NET_STATE_PUNCHING) {
                    PktHeader hello = { NP_MAGIC, PKT_HELLO, 0, 0 };
                    send_to_peer(np, &hello, sizeof(hello));
                    np->state = NET_STATE_WAITING;
                }
            }
            break;

        case PKT_HELLO:
            if (np->role == NET_HOST) {
                if (from_udp) {
                    np->peer_ip = from_udp->sin_addr.s_addr;
                    np->peer_port = from_udp->sin_port;
                    np->peer_valid = 1;
                    inet_ntop(AF_INET, &np->peer_ip, np->peer_ip_str, sizeof(np->peer_ip_str));
                }
                if (np->transport == NET_XPORT_RELAY && np->stun_ok) {
                    PktP2PAddr pa = { { NP_MAGIC, PKT_P2P_ADDR, 0, 0 }, np->ext_ip, np->ext_port };
                    relay_mqtt_publish(np, &pa, sizeof(pa));
                }
                netplay_trigger_resync(np, g);
            }
            break;

        case PKT_STATE_META:
            if (np->role == NET_CLIENT && n >= (int)sizeof(PktStateMeta)) {
                const PktStateMeta *m = (const PktStateMeta *)buf;
                if (m->total_size > 0 && m->total_size <= SAVESTATE_BUF_CAP && m->total_chunks <= 512) {
                    if (from_udp) {
                        np->peer_ip = from_udp->sin_addr.s_addr;
                        np->peer_port = from_udp->sin_port;
                        np->peer_valid = 1;
                    }
                    np->sync_total_size = m->total_size;
                    np->sync_total_chunks = m->total_chunks;
                    np->sync_frame = m->frame;
                    np->input_delay = m->input_delay;
                    np->sync_rx_count = 0;
                    memset(np->sync_rx_mask_words, 0, sizeof(np->sync_rx_mask_words));
                    np->state = NET_STATE_SYNCING;
                    PktStateAck ack = { { NP_MAGIC, PKT_STATE_ACK, 0, 0 }, 0 };
                    send_to_peer(np, &ack, sizeof(ack));
                    snprintf(np->status_msg, sizeof(np->status_msg), "Receiving state...");
                }
            }
            break;

        case PKT_STATE_CHUNK:
            if (np->role == NET_CLIENT && np->state == NET_STATE_SYNCING && n >= (int)(sizeof(PktHeader) + 6)) {
                const PktStateChunk *c = (const PktStateChunk *)buf;
                u32 idx = c->chunk_idx;
                if (idx < np->sync_total_chunks && c->data_len <= NP_CHUNK_SIZE) {
                    u32 w = idx >> 5, bit = 1u << (idx & 31);
                    if (!(np->sync_rx_mask_words[w] & bit)) {
                        np->sync_rx_mask_words[w] |= bit;
                        memcpy(np->sync_buf + idx * NP_CHUNK_SIZE, c->data, c->data_len);
                        np->sync_rx_count++;
                    }
                    if (np->sync_rx_count >= np->sync_total_chunks) {
                        if (savestate_from_buffer(g, np->sync_buf, np->sync_total_size)) {
                            netplay_apply_host_rules_to_genesis(np, g);
                            memset(np->local_ring, 0, sizeof(np->local_ring));
                            memset(np->remote_ring, 0, sizeof(np->remote_ring));
                            for (u32 i = 0; i < np->input_delay; i++) {
                                u32 f = g->frame_count + i;
                                np->local_ring[f & (NETPLAY_INPUT_RING - 1)].frame = f;
                                np->local_ring[f & (NETPLAY_INPUT_RING - 1)].buttons = 0;
                                np->local_ring[f & (NETPLAY_INPUT_RING - 1)].valid = 1;
                                np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].frame = f;
                                np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].buttons = 0;
                                np->remote_ring[f & (NETPLAY_INPUT_RING - 1)].valid = 1;
                            }
                            np->state = NET_STATE_CONNECTED;
                            PktStateAck done = { { NP_MAGIC, PKT_STATE_ACK, 0, 0 }, 0xFFFFFFFFu };
                            send_to_peer(np, &done, sizeof(done));
                            snprintf(np->status_msg, sizeof(np->status_msg),
                                     np->transport == NET_XPORT_RELAY
                                     ? (np->p2p_upgraded ? "ONLINE P2P (P2)" : "ONLINE RELAY (P2)")
                                     : "LAN P2 Connected");
                        }
                    } else if ((np->sync_rx_count & 7u) == 0 || np->transport == NET_XPORT_UDP) {
                        u32 next_missing = 0;
                        while (next_missing < np->sync_total_chunks &&
                               (np->sync_rx_mask_words[next_missing >> 5] & (1u << (next_missing & 31)))) {
                            next_missing++;
                        }
                        PktStateAck ack = { { NP_MAGIC, PKT_STATE_ACK, 0, 0 }, next_missing };
                        send_to_peer(np, &ack, sizeof(ack));
                    }
                }
            }
            break;

        case PKT_STATE_ACK:
            if (np->role == NET_HOST && np->state == NET_STATE_SYNCING && n >= (int)sizeof(PktStateAck)) {
                const PktStateAck *a = (const PktStateAck *)buf;
                if (a->chunk_idx == 0xFFFFFFFFu) {
                    np->state = NET_STATE_CONNECTED;
                    netplay_send_rules(np, g);
                    snprintf(np->status_msg, sizeof(np->status_msg),
                             np->transport == NET_XPORT_RELAY
                             ? (np->p2p_upgraded ? "ONLINE P2P (P1)" : "ONLINE RELAY (P1)")
                             : "LAN P1 Connected");
                } else {
                    np->sync_next_chunk = a->chunk_idx;
                    u32 burst = (np->transport == NET_XPORT_RELAY) ? 16u : 8u;
                    for (u32 k = 0; k < burst && (np->sync_next_chunk + k) < np->sync_total_chunks; k++) {
                        send_chunk(np, np->sync_next_chunk + k);
                    }
                    np->last_chunk_tx_ms = now_ms;
                }
            }
            break;

        case PKT_INPUT:
            if (np->state == NET_STATE_CONNECTED && n >= (int)sizeof(PktInput)) {
                const PktInput *in = (const PktInput *)buf;
                for (u32 k = 0; k < NETPLAY_REDUNDANT_N; k++) {
                    if (in->latest_frame < k) break;
                    u32 f = in->latest_frame - k;
                    u32 slot = f & (NETPLAY_INPUT_RING - 1);
                    if (!np->remote_ring[slot].valid || np->remote_ring[slot].frame != f) {
                        np->remote_ring[slot].frame = f;
                        np->remote_ring[slot].buttons = in->buttons[k];
                        np->remote_ring[slot].valid = 1;
                    }
                }
                if (np->role == NET_CLIENT && in->state_hash != 0 && in->hash_frame == g->frame_count) {
                    u32 my_hash = savestate_state_hash(g);
                    if (my_hash != in->state_hash) {
                        np->desync_count++;
                        PktHeader rq = { NP_MAGIC, PKT_RESYNC_REQ, 0, 0 };
                        send_to_peer(np, &rq, sizeof(rq));
                    }
                }
            }
            break;

        case PKT_RESYNC_REQ:
            if (np->role == NET_HOST && np->state == NET_STATE_CONNECTED) {
                np->desync_count++;
                netplay_trigger_resync(np, g);
            }
            break;

        case PKT_PING:
            if (n >= (int)sizeof(PktPing)) {
                PktPing pong = *(const PktPing *)buf;
                pong.h.type = PKT_PONG;
                send_to_peer(np, &pong, sizeof(pong));
            }
            break;

        case PKT_PONG:
            if (n >= (int)sizeof(PktPing)) {
                const PktPing *p = (const PktPing *)buf;
                if (now_ms >= p->timestamp_ms) {
                    np->ping_ms = now_ms - p->timestamp_ms;
                }
            }
            break;

        case PKT_RULES:
            if (np->role == NET_CLIENT && n >= (int)sizeof(PktRules)) {
                const PktRules *pr = (const PktRules *)buf;
                np->host_rules = pr->rules;
                np->has_host_rules = 1;
                np->rules_updated_toast = 1;
                netplay_apply_host_rules_to_genesis(np, g);
            }
            break;
    }
}

/* Drain incoming MQTT frames from non-blocking TCP relay socket */
static void poll_relay_tcp(Netplay *np, Genesis *g, u32 now_ms) {
    if (!np->relay_connected || (SOCKET)np->relay_sock == INVALID_SOCKET || !np->relay_rx_buf) return;

    for (;;) {
        int space = RELAY_RX_BUF_CAP - np->relay_rx_len;
        if (space <= 0) { np->relay_rx_len = 0; space = RELAY_RX_BUF_CAP; }
        int r = recv((SOCKET)np->relay_sock, (char *)(np->relay_rx_buf + np->relay_rx_len), space, 0);
        if (r > 0) {
            np->relay_rx_len += r;
        } else {
            if (r == 0) {
                np->relay_connected = 0;
                snprintf(np->status_msg, sizeof(np->status_msg), "Online Relay Disconnected");
            }
            break;
        }
    }

    /* Parse complete MQTT packets from ring buffer */
    int pos = 0;
    while (pos + 2 <= np->relay_rx_len) {
        u8 ptype = np->relay_rx_buf[pos];
        int mul = 1, remlen = 0, idx = pos + 1;
        int len_ok = 0;
        while (idx < np->relay_rx_len) {
            u8 b = np->relay_rx_buf[idx++];
            remlen += (b & 0x7F) * mul;
            if (!(b & 0x80u)) { len_ok = 1; break; }
            mul <<= 7;
            if (mul > (1 << 21)) { pos = np->relay_rx_len; break; }
        }
        if (!len_ok) break;
        int total_pkt = (idx - pos) + remlen;
        if (pos + total_pkt > np->relay_rx_len) break;

        if ((ptype & 0xF0u) == 0x30u && remlen >= 2) { /* PUBLISH */
            u16 tlen = (u16)(((u16)np->relay_rx_buf[idx] << 8) | np->relay_rx_buf[idx + 1]);
            int pay_off = idx + 2 + tlen;
            if ((ptype & 0x06u) != 0) pay_off += 2; /* QoS 1/2 packet id */
            int pay_len = (pos + total_pkt) - pay_off;
            if (pay_len > 0) {
                handle_game_packet(np, g, np->relay_rx_buf + pay_off, pay_len, NULL, now_ms);
            }
        }
        pos += total_pkt;
    }

    if (pos > 0) {
        int rem = np->relay_rx_len - pos;
        if (rem > 0) memmove(np->relay_rx_buf, np->relay_rx_buf + pos, (size_t)rem);
        np->relay_rx_len = rem;
    }

    /* MQTT keepalive PINGREQ every 20 seconds */
    if (now_ms - np->relay_last_ping_ms >= 20000) {
        u8 pq[2] = { 0xC0u, 0x00u };
        tcp_send_all((SOCKET)np->relay_sock, pq, 2);
        np->relay_last_ping_ms = now_ms;
    }
}

void netplay_poll(Netplay *np, Genesis *g, u32 now_ms) {
    if (!np->wsa_ready) return;

    /* 1. LAN Discovery */
    if ((SOCKET)np->disc_sock != INVALID_SOCKET) {
        u8 buf[256];
        struct sockaddr_in from;
        int fromlen = sizeof(from);
        for (;;) {
            int n = recvfrom((SOCKET)np->disc_sock, (char *)buf, sizeof(buf), 0, (struct sockaddr *)&from, &fromlen);
            if (n < (int)sizeof(PktHeader)) break;
            PktHeader *h = (PktHeader *)buf;
            if (h->magic != NP_MAGIC) continue;
            if (h->type == PKT_DISCOVER && np->role == NET_HOST) {
                PktDiscoverOk rep;
                memset(&rep, 0, sizeof(rep));
                rep.h.magic = NP_MAGIC;
                rep.h.type  = PKT_DISCOVER_OK;
                rep.game_port = np->port;
                snprintf(rep.host_name, sizeof(rep.host_name), "Contra Hard Comp Host");
                sendto((SOCKET)np->disc_sock, (const char *)&rep, sizeof(rep), 0, (struct sockaddr *)&from, fromlen);
            } else if (h->type == PKT_DISCOVER_OK && n >= (int)sizeof(PktDiscoverOk)) {
                PktDiscoverOk *rep = (PktDiscoverOk *)buf;
                inet_ntop(AF_INET, &from.sin_addr, np->discovered_ip, sizeof(np->discovered_ip));
                np->discovered_port = rep->game_port;
                snprintf(np->status_msg, sizeof(np->status_msg), "LAN Found: %s:%u", np->discovered_ip, np->discovered_port);
            }
        }
    }

    /* 2. Online TCP Room Relay */
    poll_relay_tcp(np, g, now_ms);

    /* 3. Direct UDP socket */
    if ((SOCKET)np->sock != INVALID_SOCKET) {
        u8 buf[1500];
        struct sockaddr_in from;
        int fromlen = sizeof(from);
        for (;;) {
            int n = recvfrom((SOCKET)np->sock, (char *)buf, sizeof(buf), 0, (struct sockaddr *)&from, &fromlen);
            if (n < (int)sizeof(PktHeader)) break;
            handle_game_packet(np, g, buf, n, &from, now_ms);
        }
    }

    /* 4. Periodic retries & keepalive pings */
    if (np->state == NET_STATE_PUNCHING) {
        if (now_ms - np->last_punch_ms >= 100) {
            PktHeader punch = { NP_MAGIC, PKT_PUNCH, (u8)np->role, 0 };
            send_to_peer(np, &punch, sizeof(punch));
            np->last_punch_ms = now_ms;
        }
    } else if (np->role == NET_CLIENT && np->state == NET_STATE_WAITING) {
        if (now_ms - np->last_ping_sent_ms >= 500) {
            PktHeader hello = { NP_MAGIC, PKT_HELLO, 0, 0 };
            send_to_peer(np, &hello, sizeof(hello));
            np->last_ping_sent_ms = now_ms;
        }
    } else if (np->role == NET_HOST && np->state == NET_STATE_SYNCING) {
        if (now_ms - np->last_chunk_tx_ms >= 150) {
            u32 burst = (np->transport == NET_XPORT_RELAY) ? 16u : 8u;
            for (u32 k = 0; k < burst && (np->sync_next_chunk + k) < np->sync_total_chunks; k++) {
                send_chunk(np, np->sync_next_chunk + k);
            }
            np->last_chunk_tx_ms = now_ms;
        }
    } else if (np->state == NET_STATE_CONNECTED) {
        if (now_ms - np->last_ping_sent_ms >= 1000) {
            PktPing ping = { { NP_MAGIC, PKT_PING, 0, 0 }, now_ms };
            send_to_peer(np, &ping, sizeof(ping));
            np->last_ping_sent_ms = now_ms;
        }
    }
}

int netplay_step_inputs(Netplay *np, Genesis *g, u16 local_buttons, u16 *out_p1, u16 *out_p2, u32 now_ms) {
    (void)now_ms;
    if (np->role == NET_OFF || np->state == NET_STATE_WAITING) {
        if (np->role == NET_CLIENT) return 0;
        *out_p1 = local_buttons;
        return 1;
    }
    if (np->state == NET_STATE_PUNCHING || np->state == NET_STATE_SYNCING) {
        return 0;
    }

    u32 cur_f = g->frame_count;
    u32 tgt_f = cur_f + np->input_delay;
    u32 idx_t = tgt_f & (NETPLAY_INPUT_RING - 1);

    int is_new = (!np->local_ring[idx_t].valid || np->local_ring[idx_t].frame != tgt_f);
    if (is_new) {
        np->local_ring[idx_t].frame = tgt_f;
        np->local_ring[idx_t].buttons = local_buttons;
        np->local_ring[idx_t].valid = 1;
    }

    /* On TCP Relay only send once per new frame (TCP is reliable!); on UDP send continuously */
    if (is_new || np->transport == NET_XPORT_UDP || np->p2p_upgraded) {
        PktInput pkt;
        pkt.h.magic = NP_MAGIC;
        pkt.h.type  = PKT_INPUT;
        pkt.h.flags = 0;
        pkt.h.seq   = (u16)tgt_f;
        pkt.latest_frame = tgt_f;
        for (u32 k = 0; k < NETPLAY_REDUNDANT_N; k++) {
            u32 f = (tgt_f >= k) ? (tgt_f - k) : 0;
            u32 s = f & (NETPLAY_INPUT_RING - 1);
            pkt.buttons[k] = (np->local_ring[s].valid && np->local_ring[s].frame == f)
                             ? np->local_ring[s].buttons : local_buttons;
        }
        pkt.hash_frame = cur_f;
        pkt.state_hash = (np->role == NET_HOST && (cur_f % 60u) == 0) ? savestate_state_hash(g) : 0;
        send_to_peer(np, &pkt, sizeof(pkt));
    }

    u32 idx_c = cur_f & (NETPLAY_INPUT_RING - 1);
    if (!np->remote_ring[idx_c].valid || np->remote_ring[idx_c].frame != cur_f) {
        return 0;
    }

    u16 loc_b = (np->local_ring[idx_c].valid && np->local_ring[idx_c].frame == cur_f)
                ? np->local_ring[idx_c].buttons : local_buttons;
    u16 rem_b = np->remote_ring[idx_c].buttons;

    if (np->role == NET_HOST) {
        *out_p1 = loc_b;
        *out_p2 = rem_b;
    } else {
        *out_p1 = rem_b;
        *out_p2 = loc_b;
    }
    return 1;
}
