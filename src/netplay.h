#ifndef MYGAME_NETPLAY_H
#define MYGAME_NETPLAY_H

#include "genesis.h"

#define NETPLAY_DEFAULT_PORT   27888
#define NETPLAY_DISCOVERY_PORT 27889
#define NETPLAY_INPUT_RING     128
#define NETPLAY_REDUNDANT_N    8
#define RELAY_RX_BUF_CAP       32768

typedef enum NetRole {
    NET_OFF = 0,
    NET_HOST = 1,
    NET_CLIENT = 2
} NetRole;

typedef enum NetConnState {
    NET_STATE_IDLE = 0,
    NET_STATE_WAITING,
    NET_STATE_PUNCHING,
    NET_STATE_SYNCING,
    NET_STATE_CONNECTED
} NetConnState;

typedef enum NetTransport {
    NET_XPORT_UDP   = 0,
    NET_XPORT_RELAY = 1
} NetTransport;

typedef struct NetInputSlot {
    u32 frame;
    u16 buttons;
    u8  valid;
    u8  _pad;
} NetInputSlot;

/* Host-authoritative session rules enforced on P2 for the duration of a Netplay session */
typedef struct NetSessionRules {
    u8 jp_3hit_lifebar;
    u8 jp_unlim_cont;
    u8 starting_lives;
    u8 same_char_2p;
    u8 skip_cutscenes;
    u8 no_sprite_limit;
    u8 gunslinger_mode;
    u8 coloured_twins;
    u8 gunslinger_rolled;
    u8 gunslinger_map[2][4];
} NetSessionRules;

typedef struct Netplay {
    int  wsa_ready;
    u64  sock;           /* Main game UDP socket */
    u64  disc_sock;      /* LAN broadcast discovery UDP socket */
    u64  relay_sock;     /* TCP Online Room Relay socket (MQTT 3.1.1 over TCP_NODELAY) */
    NetRole      role;
    NetConnState state;
    NetTransport transport;

    u16  port;
    u8   input_delay;    /* Lockstep frame delay (1..12; LAN=2, World=5..8) */
    u8   peer_valid;
    u32  peer_ip;        /* Network byte order */
    u16  peer_port;      /* Network byte order */
    char peer_ip_str[64];
    char discovered_ip[64];
    u16  discovered_port;
    char status_msg[128];

    /* Online 4-digit Room Relay (works across ALL countries/CGNATs without VPN!) */
    char room_code[16];
    char relay_pub_topic[64];
    char relay_sub_topic[64];
    int  relay_connected;
    int  relay_broker_idx;
    u32  relay_last_ping_ms;
    u8  *relay_rx_buf;
    int  relay_rx_len;

    /* P2P NAT Traversal (STUN + UPnP + Direct UDP Upgrade) */
    u32  ext_ip;
    u16  ext_port;
    int  stun_ok;
    int  upnp_ok;
    int  p2p_upgraded;
    char my_p2p_code[32];
    u32  last_punch_ms;

    u32  ping_ms;
    u32  last_ping_sent_ms;
    u32  last_rx_ms;
    u32  desync_count;

    NetInputSlot local_ring[NETPLAY_INPUT_RING];
    NetInputSlot remote_ring[NETPLAY_INPUT_RING];

    /* State transfer buffer for drop-in co-op & automatic resync */
    u8  *sync_buf;
    u32  sync_total_size;
    u32  sync_total_chunks;
    u32  sync_next_chunk;
    u32  sync_rx_mask_words[16];
    u32  sync_rx_count;
    u32  sync_frame;
    u32  last_chunk_tx_ms;

    /* Host-authoritative rules received by Client */
    NetSessionRules host_rules;
    int  has_host_rules;
    int  rules_updated_toast;
} Netplay;

void netplay_init(Netplay *np);
void netplay_shutdown(Netplay *np);
void netplay_disconnect(Netplay *np);

/* Online Room (4-digit code, works from ANY country / CGNAT / firewall without VPN!) */
int  netplay_online_create_room(Netplay *np, const char *room_code);
int  netplay_online_join_room(Netplay *np, const char *room_code);

/* Classic LAN */
int  netplay_start_host(Netplay *np, u16 port);
int  netplay_connect_client(Netplay *np, const char *ip_str, u16 port);
void netplay_send_discovery(Netplay *np);

/* Direct P2P Invite Code (STUN + UPnP + UDP Hole Punching) */
void netplay_encode_p2p_code(u32 ip_net_order, u16 port_host_order, char *out_code, size_t cap);
int  netplay_decode_p2p_code(const char *code, u32 *out_ip_net_order, u16 *out_port_host_order);
int  netplay_prepare_p2p(Netplay *np, u16 local_port);
int  netplay_start_p2p_punch(Netplay *np, NetRole role, const char *friend_code);

void netplay_trigger_resync(Netplay *np, const Genesis *g);
void netplay_send_rules(Netplay *np, const Genesis *g);
void netplay_apply_host_rules_to_genesis(const Netplay *np, Genesis *g);
void netplay_poll(Netplay *np, Genesis *g, u32 now_ms);
int  netplay_step_inputs(Netplay *np, Genesis *g, u16 local_buttons, u16 *out_p1, u16 *out_p2, u32 now_ms);

#endif /* MYGAME_NETPLAY_H */
