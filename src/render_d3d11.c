#define COBJMACROS
#include "render_d3d11.h"
#include <d3d11.h>
#include <dxgi.h>
#include <d3dcompiler.h>
#include <math.h>

typedef struct ShaderCB {
    float uv_scale[2];     /* active game_w / FB_MAX_W, game_h / FB_MAX_H */
    float tex_size[2];     /* FB_MAX_W, FB_MAX_H */
    float dst_rect[4];     /* x0, y0, x1, y1 in NDC (-1..1) */
    float out_size[2];     /* viewport width, height */
    float filter_mode;     /* 0=sharp bilinear, 1=nearest, 2=CRT scanlines */
    float game_h;          /* active scanline count (224 or 240) */
} ShaderCB;

static ID3D11Device           *s_dev = NULL;
static ID3D11DeviceContext    *s_ctx = NULL;
static IDXGISwapChain         *s_swap = NULL;
static ID3D11RenderTargetView *s_rtv = NULL;
static ID3D11VertexShader     *s_vs = NULL;
static ID3D11PixelShader      *s_ps_game = NULL;
static ID3D11PixelShader      *s_ps_ui = NULL;
static ID3D11Buffer           *s_cb = NULL;
static ID3D11Texture2D        *s_game_tex = NULL;
static ID3D11ShaderResourceView *s_game_srv = NULL;
static int                     s_game_tex_w = 0;
static int                     s_game_tex_h = 0;
static ID3D11Texture2D        *s_ui_tex = NULL;
static ID3D11ShaderResourceView *s_ui_srv = NULL;
static ID3D11SamplerState     *s_samp_linear = NULL;
static ID3D11SamplerState     *s_samp_point = NULL;
static ID3D11BlendState       *s_blend_alpha = NULL;
static int s_vp_w = 1366, s_vp_h = 768;

static const char *s_hlsl_src =
"cbuffer CB : register(b0) {\n"
"    float2 uv_scale;\n"
"    float2 tex_size;\n"
"    float4 dst_rect;\n"
"    float2 out_size;\n"
"    float  filter_mode;\n"
"    float  game_h;\n"
"};\n"
"struct VSOut { float4 pos : SV_POSITION; float2 uv : TEXCOORD0; };\n"
"VSOut VSMain(uint id : SV_VertexID) {\n"
"    float2 corners[4] = { float2(0,0), float2(1,0), float2(0,1), float2(1,1) };\n"
"    float2 c = corners[id];\n"
"    VSOut o;\n"
"    float x = lerp(dst_rect.x, dst_rect.z, c.x);\n"
"    float y = lerp(dst_rect.y, dst_rect.w, c.y);\n"
"    o.pos = float4(x, y, 0.0, 1.0);\n"
"    o.uv = c * uv_scale;\n"
"    return o;\n"
"}\n"
"Texture2D tex0 : register(t0);\n"
"SamplerState sampLin : register(s0);\n"
"SamplerState sampPt  : register(s1);\n"
"float4 PSGame(VSOut i) : SV_TARGET {\n"
"    float4 col;\n"
"    if (filter_mode > 0.5 && filter_mode < 1.5) {\n"
"        col = tex0.Sample(sampPt, i.uv);\n"
"    } else {\n"
"        /* Sharp bilinear pixel-art upscaling */\n"
"        float2 p = i.uv * tex_size;\n"
"        float2 fl = floor(p - 0.5) + 0.5;\n"
"        float2 fr = p - fl;\n"
"        float2 fw = max(fwidth(p), float2(0.0001, 0.0001));\n"
"        float2 smooth_fr = clamp((fr - 0.5) / fw + 0.5, 0.0, 1.0);\n"
"        float2 sharp_uv = (fl + smooth_fr) / tex_size;\n"
"        col = tex0.Sample(sampLin, sharp_uv);\n"
"        if (filter_mode > 1.5) {\n"
"            /* Subtle authentic CRT scanlines */\n"
"            float sl = sin((i.uv.y / max(uv_scale.y, 0.001)) * game_h * 3.14159265);\n"
"            float scan = 0.84 + 0.16 * (sl * sl);\n"
"            col.rgb *= scan;\n"
"        }\n"
"    }\n"
"    return float4(col.rgb, 1.0);\n"
"}\n"
"float4 PSUI(VSOut i) : SV_TARGET {\n"
"    return tex0.Sample(sampLin, i.uv);\n"
"}\n";

static int create_rtv(void) {
    ID3D11Texture2D *bb = NULL;
    if (FAILED(IDXGISwapChain_GetBuffer(s_swap, 0, &IID_ID3D11Texture2D, (void **)&bb))) return 0;
    HRESULT hr = ID3D11Device_CreateRenderTargetView(s_dev, (ID3D11Resource *)bb, NULL, &s_rtv);
    ID3D11Texture2D_Release(bb);
    return SUCCEEDED(hr);
}

int render_init(HWND hwnd, int width, int height) {
    s_vp_w = width > 0 ? width : 1366;
    s_vp_h = height > 0 ? height : 768;

    DXGI_SWAP_CHAIN_DESC scd;
    memset(&scd, 0, sizeof(scd));
    scd.BufferCount = 2;
    scd.BufferDesc.Width = (UINT)s_vp_w;
    scd.BufferDesc.Height = (UINT)s_vp_h;
    scd.BufferDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    scd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    scd.OutputWindow = hwnd;
    scd.SampleDesc.Count = 1;
    scd.Windowed = TRUE;
    scd.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;

    D3D_FEATURE_LEVEL fl;
    HRESULT hr = D3D11CreateDeviceAndSwapChain(
        NULL, D3D_DRIVER_TYPE_HARDWARE, NULL, 0,
        NULL, 0, D3D11_SDK_VERSION,
        &scd, &s_swap, &s_dev, &fl, &s_ctx
    );
    if (FAILED(hr)) {
        hr = D3D11CreateDeviceAndSwapChain(
            NULL, D3D_DRIVER_TYPE_WARP, NULL, 0,
            NULL, 0, D3D11_SDK_VERSION,
            &scd, &s_swap, &s_dev, &fl, &s_ctx
        );
        if (FAILED(hr)) return 0;
    }

    if (!create_rtv()) return 0;

    ID3DBlob *vsb = NULL, *psgb = NULL, *psub = NULL, *err = NULL;
    if (FAILED(D3DCompile(s_hlsl_src, strlen(s_hlsl_src), NULL, NULL, NULL, "VSMain", "vs_4_0", 0, 0, &vsb, &err))) {
        if (err) ID3D10Blob_Release(err);
        return 0;
    }
    if (FAILED(D3DCompile(s_hlsl_src, strlen(s_hlsl_src), NULL, NULL, NULL, "PSGame", "ps_4_0", 0, 0, &psgb, &err))) {
        if (err) ID3D10Blob_Release(err);
        ID3D10Blob_Release(vsb);
        return 0;
    }
    if (FAILED(D3DCompile(s_hlsl_src, strlen(s_hlsl_src), NULL, NULL, NULL, "PSUI", "ps_4_0", 0, 0, &psub, &err))) {
        if (err) ID3D10Blob_Release(err);
        ID3D10Blob_Release(vsb);
        ID3D10Blob_Release(psgb);
        return 0;
    }

    ID3D11Device_CreateVertexShader(s_dev, ID3D10Blob_GetBufferPointer(vsb), ID3D10Blob_GetBufferSize(vsb), NULL, &s_vs);
    ID3D11Device_CreatePixelShader(s_dev, ID3D10Blob_GetBufferPointer(psgb), ID3D10Blob_GetBufferSize(psgb), NULL, &s_ps_game);
    ID3D11Device_CreatePixelShader(s_dev, ID3D10Blob_GetBufferPointer(psub), ID3D10Blob_GetBufferSize(psub), NULL, &s_ps_ui);
    ID3D10Blob_Release(vsb);
    ID3D10Blob_Release(psgb);
    ID3D10Blob_Release(psub);

    D3D11_BUFFER_DESC cbd;
    memset(&cbd, 0, sizeof(cbd));
    cbd.ByteWidth = (sizeof(ShaderCB) + 15) & ~15u;
    cbd.Usage = D3D11_USAGE_DYNAMIC;
    cbd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    cbd.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    ID3D11Device_CreateBuffer(s_dev, &cbd, NULL, &s_cb);

    /* Dynamic game framebuffer texture */
    D3D11_TEXTURE2D_DESC td;
    memset(&td, 0, sizeof(td));
    td.Width = FB_MAX_W;
    td.Height = FB_MAX_H;
    td.MipLevels = 1;
    td.ArraySize = 1;
    td.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    td.SampleDesc.Count = 1;
    td.Usage = D3D11_USAGE_DYNAMIC;
    td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    td.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    ID3D11Device_CreateTexture2D(s_dev, &td, NULL, &s_game_tex);
    ID3D11Device_CreateShaderResourceView(s_dev, (ID3D11Resource *)s_game_tex, NULL, &s_game_srv);
    s_game_tex_w = FB_MAX_W;
    s_game_tex_h = FB_MAX_H;

    /* Dynamic UI overlay texture (640x360 crisp 16:9 HUD) */
    td.Width = UI_TEX_W;
    td.Height = UI_TEX_H;
    ID3D11Device_CreateTexture2D(s_dev, &td, NULL, &s_ui_tex);
    ID3D11Device_CreateShaderResourceView(s_dev, (ID3D11Resource *)s_ui_tex, NULL, &s_ui_srv);

    /* Samplers */
    D3D11_SAMPLER_DESC sd;
    memset(&sd, 0, sizeof(sd));
    sd.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
    sd.AddressU = sd.AddressV = sd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    ID3D11Device_CreateSamplerState(s_dev, &sd, &s_samp_linear);
    sd.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
    ID3D11Device_CreateSamplerState(s_dev, &sd, &s_samp_point);

    /* Alpha blend state for UI overlay */
    D3D11_BLEND_DESC bd;
    memset(&bd, 0, sizeof(bd));
    bd.RenderTarget[0].BlendEnable = TRUE;
    bd.RenderTarget[0].SrcBlend = D3D11_BLEND_SRC_ALPHA;
    bd.RenderTarget[0].DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
    bd.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    bd.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
    bd.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_ZERO;
    bd.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    bd.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
    ID3D11Device_CreateBlendState(s_dev, &bd, &s_blend_alpha);

    return 1;
}

void render_resize(int width, int height) {
    if (!s_swap || width <= 0 || height <= 0) return;
    s_vp_w = width;
    s_vp_h = height;
    ID3D11DeviceContext_OMSetRenderTargets(s_ctx, 0, NULL, NULL);
    if (s_rtv) { ID3D11RenderTargetView_Release(s_rtv); s_rtv = NULL; }
    IDXGISwapChain_ResizeBuffers(s_swap, 0, (UINT)width, (UINT)height, DXGI_FORMAT_UNKNOWN, 0);
    create_rtv();
}

static int ensure_game_tex(int w, int h) {
    if (s_game_tex && w <= s_game_tex_w && h <= s_game_tex_h) return 1;
    if (s_game_srv) { ID3D11ShaderResourceView_Release(s_game_srv); s_game_srv = NULL; }
    if (s_game_tex) { ID3D11Texture2D_Release(s_game_tex); s_game_tex = NULL; }
    s_game_tex_w = 0;
    s_game_tex_h = 0;

    D3D11_TEXTURE2D_DESC td;
    memset(&td, 0, sizeof(td));
    td.Width = (UINT)w;
    td.Height = (UINT)h;
    td.MipLevels = 1;
    td.ArraySize = 1;
    td.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    td.SampleDesc.Count = 1;
    td.Usage = D3D11_USAGE_DYNAMIC;
    td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    td.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    if (FAILED(ID3D11Device_CreateTexture2D(s_dev, &td, NULL, &s_game_tex))) return 0;
    if (FAILED(ID3D11Device_CreateShaderResourceView(s_dev, (ID3D11Resource *)s_game_tex, NULL, &s_game_srv))) return 0;
    s_game_tex_w = w;
    s_game_tex_h = h;
    return 1;
}

void render_shutdown(void) {
    if (s_blend_alpha) { ID3D11BlendState_Release(s_blend_alpha); s_blend_alpha = NULL; }
    if (s_samp_point)  { ID3D11SamplerState_Release(s_samp_point); s_samp_point = NULL; }
    if (s_samp_linear) { ID3D11SamplerState_Release(s_samp_linear); s_samp_linear = NULL; }
    if (s_ui_srv)      { ID3D11ShaderResourceView_Release(s_ui_srv); s_ui_srv = NULL; }
    if (s_ui_tex)      { ID3D11Texture2D_Release(s_ui_tex); s_ui_tex = NULL; }
    if (s_game_srv)    { ID3D11ShaderResourceView_Release(s_game_srv); s_game_srv = NULL; }
    if (s_game_tex)    { ID3D11Texture2D_Release(s_game_tex); s_game_tex = NULL; }
    s_game_tex_w = 0;
    s_game_tex_h = 0;
    if (s_cb)          { ID3D11Buffer_Release(s_cb); s_cb = NULL; }
    if (s_ps_ui)       { ID3D11PixelShader_Release(s_ps_ui); s_ps_ui = NULL; }
    if (s_ps_game)     { ID3D11PixelShader_Release(s_ps_game); s_ps_game = NULL; }
    if (s_vs)          { ID3D11VertexShader_Release(s_vs); s_vs = NULL; }
    if (s_rtv)         { ID3D11RenderTargetView_Release(s_rtv); s_rtv = NULL; }
    if (s_swap)        { IDXGISwapChain_Release(s_swap); s_swap = NULL; }
    if (s_ctx)         { ID3D11DeviceContext_Release(s_ctx); s_ctx = NULL; }
    if (s_dev)         { ID3D11Device_Release(s_dev); s_dev = NULL; }
}

static void upload_tex(ID3D11Texture2D *tex, const u32 *src, int w, int h, int stride) {
    D3D11_MAPPED_SUBRESOURCE map;
    if (SUCCEEDED(ID3D11DeviceContext_Map(s_ctx, (ID3D11Resource *)tex, 0, D3D11_MAP_WRITE_DISCARD, 0, &map))) {
        u8 *dst = (u8 *)map.pData;
        for (int y = 0; y < h; y++) {
            memcpy(dst + y * map.RowPitch, src + y * stride, (size_t)w * 4);
        }
        ID3D11DeviceContext_Unmap(s_ctx, (ID3D11Resource *)tex, 0);
    }
}

static void update_cb(const ShaderCB *cb) {
    D3D11_MAPPED_SUBRESOURCE map;
    if (SUCCEEDED(ID3D11DeviceContext_Map(s_ctx, (ID3D11Resource *)s_cb, 0, D3D11_MAP_WRITE_DISCARD, 0, &map))) {
        memcpy(map.pData, cb, sizeof(*cb));
        ID3D11DeviceContext_Unmap(s_ctx, (ID3D11Resource *)s_cb, 0);
    }
}

void render_frame(
    const u32 *game_fb, int game_w, int game_h, int game_stride, int base_game_h,
    const u32 *ui_fb, int ui_visible,
    AspectMode aspect, VideoFilter filter, int vsync
) {
    if (!s_ctx || !s_rtv) return;

    if (!ensure_game_tex(game_w, game_h)) return;
    upload_tex(s_game_tex, game_fb, game_w, game_h, game_stride);

    float clear[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    ID3D11DeviceContext_OMSetRenderTargets(s_ctx, 1, &s_rtv, NULL);
    ID3D11DeviceContext_ClearRenderTargetView(s_ctx, s_rtv, clear);

    D3D11_VIEWPORT vp = { 0.0f, 0.0f, (float)s_vp_w, (float)s_vp_h, 0.0f, 1.0f };
    ID3D11DeviceContext_RSSetViewports(s_ctx, 1, &vp);
    ID3D11DeviceContext_IASetPrimitiveTopology(s_ctx, D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    ID3D11DeviceContext_IASetInputLayout(s_ctx, NULL);

    /* Compute target NDC quad preserving desired aspect ratio on any monitor (1366x768 .. 4K / 21:9) */
    float win_ar = (float)s_vp_w / (float)(s_vp_h > 0 ? s_vp_h : 1);
    float target_ar = win_ar;
    if (aspect == ASPECT_CLASSIC_4_3) {
        target_ar = 4.0f / 3.0f;
    }

    float sx = 1.0f, sy = 1.0f;
    if (aspect != ASPECT_STRETCH_FULL) {
        if (win_ar > target_ar) {
            sx = target_ar / win_ar;
        } else {
            sy = win_ar / target_ar;
        }
    }

    ShaderCB cb;
    cb.uv_scale[0] = (float)game_w / (float)s_game_tex_w;
    cb.uv_scale[1] = (float)game_h / (float)s_game_tex_h;
    cb.tex_size[0] = (float)s_game_tex_w;
    cb.tex_size[1] = (float)s_game_tex_h;
    cb.dst_rect[0] = -sx;
    cb.dst_rect[1] =  sy;
    cb.dst_rect[2] =  sx;
    cb.dst_rect[3] = -sy;
    cb.out_size[0] = (float)s_vp_w;
    cb.out_size[1] = (float)s_vp_h;
    cb.filter_mode = (float)filter;
    cb.game_h      = (float)(base_game_h > 0 ? base_game_h : game_h);
    update_cb(&cb);

    ID3D11SamplerState *samps[2] = { s_samp_linear, s_samp_point };
    ID3D11DeviceContext_VSSetShader(s_ctx, s_vs, NULL, 0);
    ID3D11DeviceContext_VSSetConstantBuffers(s_ctx, 0, 1, &s_cb);
    ID3D11DeviceContext_PSSetShader(s_ctx, s_ps_game, NULL, 0);
    ID3D11DeviceContext_PSSetConstantBuffers(s_ctx, 0, 1, &s_cb);
    ID3D11DeviceContext_PSSetSamplers(s_ctx, 0, 2, samps);
    ID3D11DeviceContext_PSSetShaderResources(s_ctx, 0, 1, &s_game_srv);
    ID3D11DeviceContext_OMSetBlendState(s_ctx, NULL, NULL, 0xFFFFFFFFu);
    ID3D11DeviceContext_Draw(s_ctx, 4, 0);

    /* Draw crisp HUD / Pause Menu overlay if active */
    if (ui_visible && ui_fb) {
        upload_tex(s_ui_tex, ui_fb, UI_TEX_W, UI_TEX_H, UI_TEX_W);
        float ui_ar = 16.0f / 9.0f;
        float ux = 1.0f, uy = 1.0f;
        if (win_ar > ui_ar) ux = ui_ar / win_ar;
        else uy = win_ar / ui_ar;

        cb.uv_scale[0] = 1.0f;
        cb.uv_scale[1] = 1.0f;
        cb.tex_size[0] = (float)UI_TEX_W;
        cb.tex_size[1] = (float)UI_TEX_H;
        cb.dst_rect[0] = -ux;
        cb.dst_rect[1] =  uy;
        cb.dst_rect[2] =  ux;
        cb.dst_rect[3] = -uy;
        update_cb(&cb);

        ID3D11DeviceContext_PSSetShader(s_ctx, s_ps_ui, NULL, 0);
        ID3D11DeviceContext_PSSetShaderResources(s_ctx, 0, 1, &s_ui_srv);
        ID3D11DeviceContext_OMSetBlendState(s_ctx, s_blend_alpha, NULL, 0xFFFFFFFFu);
        ID3D11DeviceContext_Draw(s_ctx, 4, 0);
    }

    IDXGISwapChain_Present(s_swap, vsync ? 1 : 0, 0);
}
