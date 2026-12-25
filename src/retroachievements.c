#define WIN32_LEAN_AND_MEAN
#define COBJMACROS
#include <windows.h>
#include <winhttp.h>
#include <objbase.h>
#include <wincodec.h>
#include "retroachievements.h"
#include "rc_client.h"
#include "rc_consoles.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ===== Async WinHTTP Worker Queue ===== */
typedef struct RaHttpReq {
    char *url;
    char *post_data;
    char *content_type;
    int   is_avatar;
    rc_client_server_callback_t callback;
    void *callback_data;
    struct RaHttpReq *next;
} RaHttpReq;

typedef struct RaHttpResp {
    char *body;
    size_t body_len;
    int http_status;
    rc_client_server_callback_t callback;
    void *callback_data;
    struct RaHttpResp *next;
} RaHttpResp;

/* ===== Cached ROM metadata (for late login after ROM is already loaded) ===== */
#define RA_MAX_ACH_ITEMS 256
#define RA_POPUP_QUEUE_MAX 8
#define RA_POPUP_DURATION_MS 5000u

static rc_client_t *s_client = NULL;
static Genesis     *s_active_genesis = NULL;
static RaStatus     s_status;

static CRITICAL_SECTION s_http_cs;
static HANDLE           s_http_event = NULL;
static HANDLE           s_http_thread = NULL;
static volatile LONG    s_http_stop = 0;
static RaHttpReq       *s_req_head = NULL, *s_req_tail = NULL;
static RaHttpResp      *s_resp_head = NULL, *s_resp_tail = NULL;

static char s_cached_rom_path[512];
static u8  *s_cached_rom_data = NULL;
static u32  s_cached_rom_size = 0;
static u8   s_cached_rom_region = 0xA0u;

static RaAchItem s_ach_items[RA_MAX_ACH_ITEMS];
static int       s_ach_count = 0;

static RaPopup s_popup_queue[RA_POPUP_QUEUE_MAX];
static int     s_popup_head = 0;
static int     s_popup_tail = 0;
static u32     s_popup_start_ms = 0;
static int     s_popup_started = 0;

static u32 s_avatar_px[RA_AVATAR_SIZE * RA_AVATAR_SIZE];
static int s_avatar_ready = 0;
static char s_user_agent[160] = "ContraHardComp/1.3 (Windows)";

static int s_initialized = 0;

static void ra_set_status_msg(const char *msg) {
    snprintf(s_status.status_msg, sizeof(s_status.status_msg), "%s", msg ? msg : "");
}

static char *dup_str(const char *s) {
    if (!s) return NULL;
    size_t len = strlen(s);
    char *copy = (char *)malloc(len + 1);
    if (!copy) return NULL;
    memcpy(copy, s, len + 1);
    return copy;
}

static void push_popup_internal(const char *title, const char *desc, u32 points) {
    int next = (s_popup_tail + 1) % RA_POPUP_QUEUE_MAX;
    if (next == s_popup_head) return; /* Queue full */
    RaPopup *p = &s_popup_queue[s_popup_tail];
    memset(p, 0, sizeof(*p));
    p->active = 1;
    p->points = points;
    snprintf(p->title, sizeof(p->title), "%s", title ? title : "ACHIEVEMENT");
    snprintf(p->desc, sizeof(p->desc), "%s", desc ? desc : "");
    s_popup_tail = next;
}

void ra_push_demo_popup(const char *title, const char *desc, u32 points, u32 now_ms) {
    push_popup_internal(title, desc, points);
    if (!s_popup_started) {
        s_popup_start_ms = now_ms - 800u; /* Already fully slid in for preview captures */
        s_popup_started = 1;
    }
}

/* ===== WinHTTP Execution (runs strictly on worker thread) ===== */
static void execute_http_request(const RaHttpReq *req, RaHttpResp *resp) {
    resp->body = NULL;
    resp->body_len = 0;
    resp->http_status = RC_API_SERVER_RESPONSE_RETRYABLE_CLIENT_ERROR;
    resp->callback = req->callback;
    resp->callback_data = req->callback_data;
    resp->next = NULL;

    if (!req->url || !req->url[0]) {
        resp->http_status = RC_API_SERVER_RESPONSE_CLIENT_ERROR;
        return;
    }

    int wlen = MultiByteToWideChar(CP_UTF8, 0, req->url, -1, NULL, 0);
    if (wlen <= 0) return;
    wchar_t *wurl = (wchar_t *)malloc((size_t)wlen * sizeof(wchar_t));
    if (!wurl) return;
    MultiByteToWideChar(CP_UTF8, 0, req->url, -1, wurl, wlen);

    URL_COMPONENTS uc;
    memset(&uc, 0, sizeof(uc));
    uc.dwStructSize = sizeof(uc);
    wchar_t host[256] = { 0 };
    wchar_t path[2048] = { 0 };
    uc.lpszHostName = host;
    uc.dwHostNameLength = 256;
    uc.lpszUrlPath = path;
    uc.dwUrlPathLength = 2048;

    if (!WinHttpCrackUrl(wurl, 0, 0, &uc)) {
        free(wurl);
        resp->http_status = RC_API_SERVER_RESPONSE_CLIENT_ERROR;
        return;
    }
    free(wurl);

    wchar_t wua[180] = L"ContraHardComp/1.3 (Windows)";
    MultiByteToWideChar(CP_UTF8, 0, s_user_agent, -1, wua, 180);

    HINTERNET hSession = WinHttpOpen(wua, WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                     WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!hSession) return;

    WinHttpSetTimeouts(hSession, 8000, 8000, 12000, 12000);

    HINTERNET hConnect = WinHttpConnect(hSession, host, uc.nPort, 0);
    if (!hConnect) {
        WinHttpCloseHandle(hSession);
        return;
    }

    const wchar_t *method = (req->post_data && req->post_data[0]) ? L"POST" : L"GET";
    DWORD req_flags = (uc.nScheme == INTERNET_SCHEME_HTTPS) ? WINHTTP_FLAG_SECURE : 0;
    HINTERNET hRequest = WinHttpOpenRequest(hConnect, method, path, NULL,
                                            WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES,
                                            req_flags);
    if (!hRequest) {
        WinHttpCloseHandle(hConnect);
        WinHttpCloseHandle(hSession);
        return;
    }

    wchar_t hdrs[256] = L"";
    LPCWSTR pHdrs = WINHTTP_NO_ADDITIONAL_HEADERS;
    DWORD hdrLen = 0;
    DWORD postLen = 0;
    LPVOID pPost = WINHTTP_NO_REQUEST_DATA;

    if (req->post_data && req->post_data[0]) {
        const char *ct = (req->content_type && req->content_type[0])
                         ? req->content_type
                         : "application/x-www-form-urlencoded";
        char hbuf[220];
        snprintf(hbuf, sizeof(hbuf), "Content-Type: %s\r\n", ct);
        MultiByteToWideChar(CP_UTF8, 0, hbuf, -1, hdrs, 256);
        pHdrs = hdrs;
        hdrLen = (DWORD)wcslen(hdrs);
        postLen = (DWORD)strlen(req->post_data);
        pPost = (LPVOID)req->post_data;
    }

    BOOL ok = WinHttpSendRequest(hRequest, pHdrs, hdrLen, pPost, postLen, postLen, 0);
    if (ok) ok = WinHttpReceiveResponse(hRequest, NULL);

    if (ok) {
        DWORD status_code = 0;
        DWORD sz = sizeof(status_code);
        if (WinHttpQueryHeaders(hRequest, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                                WINHTTP_HEADER_NAME_BY_INDEX, &status_code, &sz,
                                WINHTTP_NO_HEADER_INDEX)) {
            resp->http_status = (int)status_code;
        } else {
            resp->http_status = 200;
        }

        size_t cap = 4096;
        size_t len = 0;
        char *buf = (char *)malloc(cap + 1);
        if (buf) {
            for (;;) {
                DWORD avail = 0;
                if (!WinHttpQueryDataAvailable(hRequest, &avail) || avail == 0) break;
                if (len + avail > cap) {
                    size_t ncap = (cap * 2 > len + avail) ? (cap * 2) : (len + avail + 4096);
                    if (ncap > 16u * 1024u * 1024u) break; /* 16 MB safety cap */
                    char *nbuf = (char *)realloc(buf, ncap + 1);
                    if (!nbuf) break;
                    buf = nbuf;
                    cap = ncap;
                }
                DWORD read_bytes = 0;
                if (!WinHttpReadData(hRequest, buf + len, avail, &read_bytes) || read_bytes == 0) break;
                len += read_bytes;
            }
            buf[len] = '\0';
            resp->body = buf;
            resp->body_len = len;
        }
    }

    WinHttpCloseHandle(hRequest);
    WinHttpCloseHandle(hConnect);
    WinHttpCloseHandle(hSession);
}

static void free_req(RaHttpReq *r) {
    if (!r) return;
    free(r->url);
    free(r->post_data);
    free(r->content_type);
    free(r);
}

static void decode_avatar_wic(const u8 *data, size_t len) {
    if (!data || len == 0 || len > 4u * 1024u * 1024u) return;

    IWICImagingFactory *factory = NULL;
    IWICStream *stream = NULL;
    IWICBitmapDecoder *decoder = NULL;
    IWICBitmapFrameDecode *frame = NULL;
    IWICFormatConverter *conv = NULL;
    IWICBitmapScaler *scaler = NULL;

    HRESULT hr = CoCreateInstance(&CLSID_WICImagingFactory, NULL, CLSCTX_INPROC_SERVER,
                                  &IID_IWICImagingFactory, (LPVOID *)&factory);
    if (FAILED(hr) || !factory) goto cleanup;

    hr = IWICImagingFactory_CreateStream(factory, &stream);
    if (FAILED(hr) || !stream) goto cleanup;

    hr = IWICStream_InitializeFromMemory(stream, (WICInProcPointer)data, (DWORD)len);
    if (FAILED(hr)) goto cleanup;

    hr = IWICImagingFactory_CreateDecoderFromStream(factory, (IStream *)stream, NULL,
                                                    WICDecodeMetadataCacheOnDemand, &decoder);
    if (FAILED(hr) || !decoder) goto cleanup;

    hr = IWICBitmapDecoder_GetFrame(decoder, 0, &frame);
    if (FAILED(hr) || !frame) goto cleanup;

    hr = IWICImagingFactory_CreateFormatConverter(factory, &conv);
    if (FAILED(hr) || !conv) goto cleanup;

    hr = IWICFormatConverter_Initialize(conv, (IWICBitmapSource *)frame,
                                        &GUID_WICPixelFormat32bppBGRA,
                                        WICBitmapDitherTypeNone, NULL, 0.0,
                                        WICBitmapPaletteTypeCustom);
    if (FAILED(hr)) goto cleanup;

    hr = IWICImagingFactory_CreateBitmapScaler(factory, &scaler);
    if (FAILED(hr) || !scaler) goto cleanup;

    hr = IWICBitmapScaler_Initialize(scaler, (IWICBitmapSource *)conv,
                                     (UINT)RA_AVATAR_SIZE, (UINT)RA_AVATAR_SIZE,
                                     WICBitmapInterpolationModeFant);
    if (FAILED(hr)) goto cleanup;

    u32 tmp[RA_AVATAR_SIZE * RA_AVATAR_SIZE];
    hr = IWICBitmapScaler_CopyPixels(scaler, NULL, (UINT)(RA_AVATAR_SIZE * 4),
                                     (UINT)sizeof(tmp), (BYTE *)tmp);
    if (SUCCEEDED(hr)) {
        for (int i = 0; i < RA_AVATAR_SIZE * RA_AVATAR_SIZE; i++) {
            tmp[i] |= 0xFF000000u; /* Force opaque alpha for UI blit */
        }
        EnterCriticalSection(&s_http_cs);
        memcpy(s_avatar_px, tmp, sizeof(s_avatar_px));
        s_avatar_ready = 1;
        LeaveCriticalSection(&s_http_cs);
    }

cleanup:
    if (scaler)  IWICBitmapScaler_Release(scaler);
    if (conv)    IWICFormatConverter_Release(conv);
    if (frame)   IWICBitmapFrameDecode_Release(frame);
    if (decoder) IWICBitmapDecoder_Release(decoder);
    if (stream)  IWICStream_Release(stream);
    if (factory) IWICImagingFactory_Release(factory);
}

static void enqueue_avatar_download(const char *url) {
    if (!url || !url[0] || !s_http_event) return;
    RaHttpReq *r = (RaHttpReq *)calloc(1, sizeof(RaHttpReq));
    if (!r) return;
    r->url = dup_str(url);
    r->is_avatar = 1;
    EnterCriticalSection(&s_http_cs);
    if (s_req_tail) s_req_tail->next = r;
    else s_req_head = r;
    s_req_tail = r;
    LeaveCriticalSection(&s_http_cs);
    SetEvent(s_http_event);
}

static DWORD WINAPI ra_http_worker(LPVOID param) {
    (void)param;
    HRESULT co_hr = CoInitializeEx(NULL, COINIT_MULTITHREADED);
    while (!InterlockedCompareExchange(&s_http_stop, 0, 0)) {
        RaHttpReq *req = NULL;
        EnterCriticalSection(&s_http_cs);
        if (s_req_head) {
            req = s_req_head;
            s_req_head = req->next;
            if (!s_req_head) s_req_tail = NULL;
        }
        LeaveCriticalSection(&s_http_cs);

        if (!req) {
            WaitForSingleObject(s_http_event, 200);
            continue;
        }

        RaHttpResp *resp = (RaHttpResp *)calloc(1, sizeof(RaHttpResp));
        if (resp) {
            execute_http_request(req, resp);
            if (req->is_avatar) {
                if (resp->http_status == 200 && resp->body && resp->body_len > 0) {
                    decode_avatar_wic((const u8 *)resp->body, resp->body_len);
                }
                free(resp->body);
                free(resp);
            } else {
                EnterCriticalSection(&s_http_cs);
                if (s_resp_tail) s_resp_tail->next = resp;
                else s_resp_head = resp;
                s_resp_tail = resp;
                LeaveCriticalSection(&s_http_cs);
            }
        }
        free_req(req);
    }
    if (SUCCEEDED(co_hr)) CoUninitialize();
    return 0;
}

static void drain_http_responses(void) {
    for (;;) {
        RaHttpResp *resp = NULL;
        EnterCriticalSection(&s_http_cs);
        if (s_resp_head) {
            resp = s_resp_head;
            s_resp_head = resp->next;
            if (!s_resp_head) s_resp_tail = NULL;
        }
        LeaveCriticalSection(&s_http_cs);
        if (!resp) break;

        if (resp->callback) {
            rc_api_server_response_t sr;
            memset(&sr, 0, sizeof(sr));
            sr.body = resp->body ? resp->body : "";
            sr.body_length = resp->body_len;
            sr.http_status_code = resp->http_status;
            resp->callback(&sr, resp->callback_data);
        }
        free(resp->body);
        free(resp);
    }
}

/* ===== rcheevos Callbacks ===== */
static rc_clock_t RC_CCONV ra_get_time_ms(const rc_client_t *client) {
    (void)client;
    return (rc_clock_t)GetTickCount64();
}

static uint32_t RC_CCONV ra_read_memory(uint32_t address, uint8_t *buffer,
                                        uint32_t num_bytes, rc_client_t *client) {
    (void)client;
    if (!s_active_genesis || !buffer || num_bytes == 0) return 0;
    /* RC_CONSOLE_MEGA_DRIVE maps 0x000000..0x00FFFF to 68000 Work RAM (0xFF0000..0xFFFFFF).
     * Existing RetroAchievements Mega Drive sets expect 16-bit byte-swapped RAM (addr ^ 1),
     * matching RAGens / Genesis Plus GX host-little-endian word order. */
    if (address >= RAM_SIZE) return 0;
    uint32_t avail = RAM_SIZE - address;
    if (num_bytes > avail) num_bytes = avail;
    for (uint32_t i = 0; i < num_bytes; i++) {
        uint32_t swapped = (address + i) ^ 1u;
        buffer[i] = (swapped < RAM_SIZE) ? s_active_genesis->ram[swapped] : 0u;
    }
    return num_bytes;
}

static void RC_CCONV ra_server_call(const rc_api_request_t *request,
                                    rc_client_server_callback_t callback,
                                    void *callback_data,
                                    rc_client_t *client) {
    (void)client;
    if (!request || !callback || !s_http_event) {
        if (callback) {
            rc_api_server_response_t sr;
            memset(&sr, 0, sizeof(sr));
            sr.http_status_code = RC_API_SERVER_RESPONSE_CLIENT_ERROR;
            callback(&sr, callback_data);
        }
        return;
    }

    RaHttpReq *r = (RaHttpReq *)calloc(1, sizeof(RaHttpReq));
    if (!r) return;
    r->url = dup_str(request->url);
    r->post_data = dup_str(request->post_data);
    r->content_type = dup_str(request->content_type);
    r->callback = callback;
    r->callback_data = callback_data;

    EnterCriticalSection(&s_http_cs);
    if (s_req_tail) s_req_tail->next = r;
    else s_req_head = r;
    s_req_tail = r;
    LeaveCriticalSection(&s_http_cs);
    SetEvent(s_http_event);
}

static void rebuild_achievement_cache(void) {
    s_ach_count = 0;
    s_status.unlocked_count = 0;
    s_status.total_count = 0;
    s_status.unlocked_points = 0;
    s_status.total_points = 0;
    if (!s_client || !rc_client_is_game_loaded(s_client)) return;

    rc_client_user_game_summary_t sum;
    rc_client_get_user_game_summary(s_client, &sum);
    s_status.total_count = (int)sum.num_promoted_achievements;
    s_status.unlocked_count = (int)sum.num_unlocked_achievements;
    s_status.total_points = (int)sum.points_available;
    s_status.unlocked_points = (int)sum.points_unlocked;

    rc_client_achievement_list_t *list = rc_client_create_achievement_list(
        s_client, RC_CLIENT_ACHIEVEMENT_CATEGORY_PROMOTED,
        RC_CLIENT_ACHIEVEMENT_LIST_GROUPING_LOCK_STATE);
    if (!list) return;

    for (uint32_t b = 0; b < list->num_buckets && s_ach_count < RA_MAX_ACH_ITEMS; b++) {
        const rc_client_achievement_bucket_t *bk = &list->buckets[b];
        for (uint32_t i = 0; i < bk->num_achievements && s_ach_count < RA_MAX_ACH_ITEMS; i++) {
            const rc_client_achievement_t *a = bk->achievements[i];
            if (!a) continue;
            /* Hide server-injected "Warning: Unknown Emulator" placeholder while Softcore-only */
            if (a->id == 0 || (a->title && strstr(a->title, "Unknown Emulator") != NULL)) continue;
            RaAchItem *it = &s_ach_items[s_ach_count++];
            it->id = a->id;
            it->points = a->points;
            it->unlocked = (a->unlocked != 0) ? 1 : 0;
            snprintf(it->title, sizeof(it->title), "%s", a->title ? a->title : "");
            snprintf(it->desc, sizeof(it->desc), "%s", a->description ? a->description : "");
        }
    }
    rc_client_destroy_achievement_list(list);
}

static void RC_CCONV ra_load_game_callback(int result, const char *error_message,
                                           rc_client_t *client, void *userdata) {
    (void)userdata;
    if (result != RC_OK) {
        s_status.game_loaded = 0;
        s_status.game_title[0] = '\0';
        s_ach_count = 0;
        if (error_message && error_message[0]) {
            ra_set_status_msg(error_message);
        } else {
            ra_set_status_msg("GAME NOT RECOGNIZED ON RA");
        }
        return;
    }

    const rc_client_game_t *game = rc_client_get_game_info(client);
    if (!game || game->id == 0) {
        s_status.game_loaded = 0;
        s_status.game_title[0] = '\0';
        s_ach_count = 0;
        ra_set_status_msg("UNKNOWN ROM HASH (NO RA SET)");
        return;
    }

    s_status.game_loaded = 1;
    snprintf(s_status.game_title, sizeof(s_status.game_title), "%s", game->title ? game->title : "GAME LOADED");
    rebuild_achievement_cache();

    char msg[128];
    snprintf(msg, sizeof(msg), "LOADED: %d/%d (%d/%d PTS)",
             s_status.unlocked_count, s_status.total_count,
             s_status.unlocked_points, s_status.total_points);
    ra_set_status_msg(msg);
}

static void start_identify_cached_rom(void) {
    if (!s_client || !s_status.enabled || !s_status.logged_in) return;
    if (!s_cached_rom_data || s_cached_rom_size == 0) return;
    ra_set_status_msg("IDENTIFYING ROM ON RA...");
    rc_client_begin_identify_and_load_game(
        s_client, RC_CONSOLE_MEGA_DRIVE,
        s_cached_rom_path[0] ? s_cached_rom_path : "contra.gen",
        s_cached_rom_data, (size_t)s_cached_rom_size,
        ra_load_game_callback, NULL);
}

static void RC_CCONV ra_login_callback(int result, const char *error_message,
                                       rc_client_t *client, void *userdata) {
    (void)userdata;
    s_status.logging_in = 0;
    if (result != RC_OK) {
        s_status.logged_in = 0;
        ra_set_status_msg((error_message && error_message[0]) ? error_message : "LOGIN FAILED");
        return;
    }
    const rc_client_user_t *user = rc_client_get_user_info(client);
    if (user) {
        s_status.logged_in = 1;
        s_status.user_score = user->score;
        snprintf(s_status.username, sizeof(s_status.username), "%s", user->username ? user->username : "");
        snprintf(s_status.token, sizeof(s_status.token), "%s", user->token ? user->token : "");
        s_status.token_dirty = 1;
        char avatar_url[512] = "";
        if (rc_client_user_get_image_url(user, avatar_url, sizeof(avatar_url)) == RC_OK && avatar_url[0]) {
            enqueue_avatar_download(avatar_url);
        } else if (user->avatar_url && user->avatar_url[0]) {
            enqueue_avatar_download(user->avatar_url);
        }
        char msg[128];
        snprintf(msg, sizeof(msg), "LOGGED IN AS %s", user->display_name ? user->display_name : s_status.username);
        ra_set_status_msg(msg);
        start_identify_cached_rom();
    } else {
        s_status.logged_in = 0;
        ra_set_status_msg("LOGIN FAILED");
    }
}

static void RC_CCONV ra_event_handler(const rc_client_event_t *event, rc_client_t *client) {
    if (!event) return;
    switch (event->type) {
        case RC_CLIENT_EVENT_ACHIEVEMENT_TRIGGERED:
            if (event->achievement) {
                push_popup_internal(event->achievement->title, event->achievement->description,
                                    event->achievement->points);
                rebuild_achievement_cache();
            }
            break;
        case RC_CLIENT_EVENT_GAME_COMPLETED:
            push_popup_internal("GAME COMPLETED!", s_status.game_title, 0);
            break;
        case RC_CLIENT_EVENT_SERVER_ERROR:
            if (event->server_error && event->server_error->error_message) {
                ra_set_status_msg(event->server_error->error_message);
            }
            break;
        case RC_CLIENT_EVENT_DISCONNECTED:
            ra_set_status_msg("RA OFFLINE (RETRYING...)");
            break;
        case RC_CLIENT_EVENT_RECONNECTED:
            ra_set_status_msg("RA RECONNECTED");
            break;
        case RC_CLIENT_EVENT_RESET:
            rc_client_reset(client);
            break;
        default:
            break;
    }
}

/* ===== Public API ===== */
void ra_init(void) {
    if (s_initialized) return;
    memset(&s_status, 0, sizeof(s_status));
    ra_set_status_msg("SIGN IN TO ENABLE ACHIEVEMENTS");

    InitializeCriticalSection(&s_http_cs);
    s_http_event = CreateEventA(NULL, FALSE, FALSE, NULL);
    InterlockedExchange(&s_http_stop, 0);
    s_http_thread = CreateThread(NULL, 0, ra_http_worker, NULL, 0, NULL);

    s_client = rc_client_create(ra_read_memory, ra_server_call);
    if (s_client) {
        char clause[96] = "";
        rc_client_get_user_agent_clause(s_client, clause, sizeof(clause));
        if (clause[0]) {
            snprintf(s_user_agent, sizeof(s_user_agent), "ContraHardComp/1.3 (Windows) %s", clause);
        }
        rc_client_set_event_handler(s_client, ra_event_handler);
        rc_client_set_get_time_millisecs_function(s_client, ra_get_time_ms);
        rc_client_set_hardcore_enabled(s_client, 0);
    }
    s_initialized = 1;
}

void ra_shutdown(void) {
    if (!s_initialized) return;
    if (s_client) {
        rc_client_destroy(s_client);
        s_client = NULL;
    }
    InterlockedExchange(&s_http_stop, 1);
    if (s_http_event) SetEvent(s_http_event);
    if (s_http_thread) {
        WaitForSingleObject(s_http_thread, 2000);
        CloseHandle(s_http_thread);
        s_http_thread = NULL;
    }
    if (s_http_event) {
        CloseHandle(s_http_event);
        s_http_event = NULL;
    }
    while (s_req_head) {
        RaHttpReq *r = s_req_head;
        s_req_head = r->next;
        free_req(r);
    }
    s_req_tail = NULL;
    while (s_resp_head) {
        RaHttpResp *r = s_resp_head;
        s_resp_head = r->next;
        free(r->body);
        free(r);
    }
    s_resp_tail = NULL;
    DeleteCriticalSection(&s_http_cs);
    s_avatar_ready = 0;
    free(s_cached_rom_data);
    s_cached_rom_data = NULL;
    s_cached_rom_size = 0;
    s_initialized = 0;
}

void ra_set_enabled(int enabled) {
    if (!s_initialized) return;
    s_status.enabled = enabled ? 1 : 0;
    if (!s_status.enabled) {
        if (s_client && rc_client_is_game_loaded(s_client)) rc_client_unload_game(s_client);
        s_status.game_loaded = 0;
        s_ach_count = 0;
        ra_set_status_msg("RETROACHIEVEMENTS DISABLED");
    } else if (s_status.logged_in) {
        start_identify_cached_rom();
    } else {
        ra_set_status_msg("SIGN IN TO ENABLE ACHIEVEMENTS");
    }
}

void ra_login_password(const char *username, const char *password) {
    if (!s_initialized || !s_client) return;
    if (!username || !username[0] || !password || !password[0]) {
        ra_set_status_msg("ENTER USERNAME AND PASSWORD");
        return;
    }
    s_status.enabled = 1;
    s_status.logging_in = 1;
    snprintf(s_status.username, sizeof(s_status.username), "%s", username);
    ra_set_status_msg("LOGGING IN...");
    rc_client_begin_login_with_password(s_client, username, password, ra_login_callback, NULL);
}

void ra_login_token(const char *username, const char *token) {
    if (!s_initialized || !s_client) return;
    if (!username || !username[0] || !token || !token[0]) return;
    s_status.logging_in = 1;
    snprintf(s_status.username, sizeof(s_status.username), "%s", username);
    ra_set_status_msg("RESTORING RA SESSION...");
    rc_client_begin_login_with_token(s_client, username, token, ra_login_callback, NULL);
}

void ra_logout(void) {
    if (!s_initialized || !s_client) return;
    rc_client_logout(s_client);
    s_status.logged_in = 0;
    s_status.logging_in = 0;
    s_status.game_loaded = 0;
    s_status.token[0] = '\0';
    s_status.game_title[0] = '\0';
    s_status.token_dirty = 1;
    s_ach_count = 0;
    s_status.unlocked_count = 0;
    s_status.total_count = 0;
    s_status.unlocked_points = 0;
    s_status.total_points = 0;
    s_status.user_score = 0;
    EnterCriticalSection(&s_http_cs);
    s_avatar_ready = 0;
    LeaveCriticalSection(&s_http_cs);
    ra_set_status_msg("SIGNED OUT");
}

void ra_on_rom_loaded(const char *rom_path, const u8 *rom_data, u32 rom_size, u8 rom_region_byte) {
    if (!s_initialized) return;
    free(s_cached_rom_data);
    s_cached_rom_data = NULL;
    s_cached_rom_size = 0;
    s_cached_rom_region = rom_region_byte;
    snprintf(s_cached_rom_path, sizeof(s_cached_rom_path), "%s", rom_path ? rom_path : "contra.gen");

    if (rom_data && rom_size > 0 && rom_size <= ROM_MAX_SIZE) {
        s_cached_rom_data = (u8 *)malloc(rom_size);
        if (s_cached_rom_data) {
            memcpy(s_cached_rom_data, rom_data, rom_size);
            s_cached_rom_size = rom_size;
        }
    }
    if (s_status.enabled && s_status.logged_in) {
        start_identify_cached_rom();
    }
}

void ra_on_rom_ejected(void) {
    if (!s_initialized) return;
    free(s_cached_rom_data);
    s_cached_rom_data = NULL;
    s_cached_rom_size = 0;
    s_cached_rom_path[0] = '\0';
    if (s_client && rc_client_is_game_loaded(s_client)) rc_client_unload_game(s_client);
    s_status.game_loaded = 0;
    s_status.game_title[0] = '\0';
    s_ach_count = 0;
}

void ra_on_reset(void) {
    if (!s_initialized || !s_client) return;
    rc_client_reset(s_client);
}

void ra_do_frame(Genesis *g, u32 now_ms) {
    (void)now_ms;
    if (!s_initialized || !s_client) return;
    drain_http_responses();
    s_active_genesis = g;
    if (s_status.enabled && s_status.game_loaded) {
        rc_client_do_frame(s_client);
    } else {
        rc_client_idle(s_client);
    }
}

void ra_poll_idle(u32 now_ms) {
    (void)now_ms;
    if (!s_initialized || !s_client) return;
    drain_http_responses();
    rc_client_idle(s_client);
}

void ra_get_status(RaStatus *out) {
    if (out) *out = s_status;
}

void ra_clear_token_dirty(void) {
    s_status.token_dirty = 0;
}

int ra_get_achievement_count(void) {
    return s_ach_count;
}

int ra_get_achievement(int index, RaAchItem *out) {
    if (!out || index < 0 || index >= s_ach_count) return 0;
    *out = s_ach_items[index];
    return 1;
}

int ra_get_user_avatar(u32 *out_argb, int size) {
    if (!out_argb || size != RA_AVATAR_SIZE || !s_initialized) return 0;
    int ready = 0;
    EnterCriticalSection(&s_http_cs);
    if (s_avatar_ready) {
        memcpy(out_argb, s_avatar_px, sizeof(s_avatar_px));
        ready = 1;
    }
    LeaveCriticalSection(&s_http_cs);
    return ready;
}

int ra_get_active_popup(RaPopup *out, u32 now_ms) {
    if (!out) return 0;
    memset(out, 0, sizeof(*out));
    if (s_popup_head == s_popup_tail) {
        s_popup_started = 0;
        return 0;
    }
    if (!s_popup_started) {
        s_popup_start_ms = now_ms;
        s_popup_started = 1;
    }
    u32 elapsed = now_ms - s_popup_start_ms;
    if (elapsed >= RA_POPUP_DURATION_MS) {
        s_popup_head = (s_popup_head + 1) % RA_POPUP_QUEUE_MAX;
        s_popup_started = 0;
        return 0;
    }
    *out = s_popup_queue[s_popup_head];
    out->active = 1;
    out->progress_0_1000 = (int)((elapsed * 1000u) / RA_POPUP_DURATION_MS);
    return 1;
}
