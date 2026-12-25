#include "genesis.h"
#include "m68k_ops.h"
#include "rom_loader.h"
#include <time.h>

void genesis_init(Genesis *g) {
    memset(g, 0, sizeof(*g));
    g->region = g_rom_region_byte ? g_rom_region_byte : 0xA0u;
    g->vdp.widescreen_enable = 0;
    g->vdp.no_sprite_limit = 1;
    g->uninterrupted_gunfire = 1;
    g->starting_lives = 3u;
    g->same_char_2p = 0u;
    g->skip_cutscenes = 1u;
    genesis_reset(g);
}

static void weapon_synth_reset(WeaponSynth *ws) {
    u8 had_img = ws->has_driver_image;
    u8 img_copy[Z80_RAM_SIZE];
    if (had_img) memcpy(img_copy, ws->driver_image, sizeof(img_copy));
    memset(ws, 0, sizeof(*ws));
    if (had_img) {
        memcpy(ws->driver_image, img_copy, sizeof(img_copy));
        ws->has_driver_image = 1;
    }
    ym2612_reset(&ws->ym);
    psg_reset(&ws->psg);
    ws->z80.reset_line = 1;
    ws->z80.bus_req = 0;
    z80_reset(&ws->z80);
}

void genesis_sfx_reinit_from_z80(Genesis *g) {
    WeaponSynth *ws = &g->sfx;
    if (g->z80.ram[0] != 0 || g->z80.ram[1] != 0) {
        /* Always prefer the live Z80 RAM image (full 8KB — Konami driver boot init code lives at 0x1E90..0x1F8D!)
         * so a stale TMSS dummy stub captured early during local boot never overrides Host's real sound driver. */
        memcpy(ws->driver_image, g->z80.ram, Z80_RAM_SIZE);
        ws->driver_image[0x1E00u] = 0;
        ws->has_driver_image = 1;
        memcpy(ws->z80.ram, ws->driver_image, Z80_RAM_SIZE);
    } else if (ws->has_driver_image) {
        memcpy(ws->z80.ram, ws->driver_image, Z80_RAM_SIZE);
    } else {
        ws->active = 0;
        return;
    }
    ym2612_reset(&ws->ym);
    psg_reset(&ws->psg);
    ws->z80.reset_line = 0;
    ws->z80.bus_req = 0;
    ws->z80.ram[0x1E00u] = 0;
    z80_reset(&ws->z80);
    ws->q_head = ws->q_tail = 0;
    ws->active = 0;

    /* Warm up the shadow Z80 driver across 4 simulated VBlank frames so the Konami sound engine
     * completes boot initialization before the very first player gunshot arrives! */
    for (int f = 0; f < 4; f++) {
        ws->z80.irq_line = 1;
        z80_run_ex(g, &ws->z80, &ws->ym, &ws->psg, 1500);
        ym2612_step_timers(&ws->ym, 3200);
        ws->z80.irq_line = 0;
        z80_run_ex(g, &ws->z80, &ws->ym, &ws->psg, 58500);
        ym2612_step_timers(&ws->ym, 124600);
    }

    /* Activate dedicated gunfire synth only if a real sound driver booted (not a halted/0x0000 TMSS stub) */
    ws->active = (ws->z80.pc != 0x0000u && !ws->z80.halted) ? 1 : 0;
}

static inline int is_player_weapon_sfx(u8 cmd) {
    /* Complete Contra: Hard Corps player weapon SFX table (Ray, Sheena, Fang, Browny + all special shots) */
    return (cmd >= 0x25u && cmd <= 0x3Eu);
}

static inline void weapon_synth_enqueue(WeaponSynth *ws, u8 cmd) {
    u8 next = (u8)((ws->q_tail + 1u) & 31u);
    if (next != ws->q_head) {
        ws->cmd_q[ws->q_tail] = cmd;
        ws->q_tail = next;
    }
}

void genesis_reset(Genesis *g) {
    u8 ws = g->vdp.widescreen_enable;
    u8 nsl = g->vdp.no_sprite_limit;
    u8 reg = g_rom_region_byte ? g_rom_region_byte : 0xA0u;
    u8 ugf = g->uninterrupted_gunfire;
    u8 h3  = g->jp_3hit_lifebar;
    u8 uc  = g->jp_unlim_cont;
    u8 sl  = g->starting_lives ? g->starting_lives : 3u;
    u8 sc2 = g->same_char_2p;
    u8 sk  = g->skip_cutscenes;
    u8 gha = g->gameplay_hooks_active;
    u8 gsm = g->gunslinger_mode;
    u8 ctw = g->coloured_twins;
    u8 use_rc = (u8)(g_rom_recomp_match ? 1 : 0);

    memset(g->ram, 0, sizeof(g->ram));
    memset(g->z80.ram, 0, sizeof(g->z80.ram));
    memset(g->pad, 0, sizeof(g->pad));
    g->pad[0].data_reg = 0x40u;
    g->pad[1].data_reg = 0x40u;
    g->pad[0].th_prev = 1;
    g->pad[1].th_prev = 1;

    g->region = reg;
    g->uninterrupted_gunfire = ugf;
    g->jp_3hit_lifebar = h3;
    g->jp_unlim_cont = uc;
    g->starting_lives = sl;
    g->same_char_2p = sc2;
    g->skip_cutscenes = sk;
    g->gameplay_hooks_active = gha;
    g->cont_hook_returning = 0;
    g->open_client_menu_req = 0;
    g->true_1p_mode = 0;
    g->true_1p_slot = 0;
    g->gunslinger_mode = gsm;
    g->coloured_twins = ctw;
    g->gunslinger_rolled = 0;
    memset(g->gunslinger_map, 0, sizeof(g->gunslinger_map));
    g->sat_slot79_saved = 0;
    memset(g->sat_slot79, 0, sizeof(g->sat_slot79));
    vdp_ext_sprites_clear();
    g->tmss_locked = 0;
    g->frame_count = 0;
    g->audio_acc = 0.0;
    g->audio_hp_xl = 0.0; g->audio_hp_yl = 0.0;
    g->audio_hp_xr = 0.0; g->audio_hp_yr = 0.0;
    g->audio_lp_l  = 0.0; g->audio_lp_r  = 0.0;

    vdp_reset(&g->vdp);
    g->vdp.widescreen_enable = ws;
    g->vdp.no_sprite_limit = nsl;

    ym2612_reset(&g->ym);
    psg_reset(&g->psg);

    g->z80.reset_line = 1;
    g->z80.bus_req = 0;
    z80_reset(&g->z80);

    weapon_synth_reset(&g->sfx);

    m68k_reset(g);
    g->cpu.use_recomp = use_rc;
}

void genesis_set_pad(Genesis *g, int player, u16 buttons) {
    if (player >= 0 && player < 2) {
        /* True 1-Player Mode: completely suppress input on the inactive player port */
        if (g->true_1p_mode && player != (int)g->true_1p_slot) {
            g->pad[player].buttons = 0u;
            return;
        }
        g->pad[player].buttons = buttons;
    }
}

void genesis_irq_ack(Genesis *g, int level) {
    if (level == 6) {
        g->vdp.v_int_pending = 0;
    } else if (level == 4) {
        g->vdp.h_int_pending = 0;
    }
    vdp_update_irq(g);
}

/* 6-Button Sega Genesis Controller Read */
static u8 pad_read(const PadState *p) {
    u8 th = (p->data_reg & 0x40u) ? 1 : 0;
    u16 b = p->buttons;
    u8 out = (u8)(p->data_reg & 0x40u); /* bit 6 echoes TH */
    u8 lo = 0x3Fu; /* Active-low: 1 = unpressed, 0 = pressed */

    if (p->th_counter == 2 && !th) {
        /* 3rd TH=0: return 0x00 in bits 0..3 to identify 6-button pad! */
        lo = 0x30u;
        if (b & PAD_A)     lo &= (u8)~0x10u;
        if (b & PAD_START) lo &= (u8)~0x20u;
    } else if (p->th_counter == 3 && th) {
        /* 3rd TH=1: return Z, Y, X, Mode in bits 0..3! */
        if (b & PAD_Z)     lo &= (u8)~0x01u;
        if (b & PAD_Y)     lo &= (u8)~0x02u;
        if (b & PAD_X)     lo &= (u8)~0x04u;
        if (b & PAD_MODE)  lo &= (u8)~0x08u;
        if (b & PAD_B)     lo &= (u8)~0x10u;
        if (b & PAD_C)     lo &= (u8)~0x20u;
    } else if (p->th_counter == 3 && !th) {
        /* 4th TH=0: return 0x0F in bits 0..3 */
        lo = 0x3Fu;
        if (b & PAD_A)     lo &= (u8)~0x10u;
        if (b & PAD_START) lo &= (u8)~0x20u;
    } else if (th) {
        /* Standard TH=1: Up, Down, Left, Right, B, C */
        if (b & PAD_UP)    lo &= (u8)~0x01u;
        if (b & PAD_DOWN)  lo &= (u8)~0x02u;
        if (b & PAD_LEFT)  lo &= (u8)~0x04u;
        if (b & PAD_RIGHT) lo &= (u8)~0x08u;
        if (b & PAD_B)     lo &= (u8)~0x10u;
        if (b & PAD_C)     lo &= (u8)~0x20u;
    } else {
        /* Standard TH=0: Up, Down, 0, 0, A, Start */
        lo = 0x33u;
        if (b & PAD_UP)    lo &= (u8)~0x01u;
        if (b & PAD_DOWN)  lo &= (u8)~0x02u;
        if (b & PAD_A)     lo &= (u8)~0x10u;
        if (b & PAD_START) lo &= (u8)~0x20u;
    }

    return (u8)(out | lo);
}

static void pad_write(PadState *p, u8 val) {
    u8 new_th = (val & 0x40u) ? 1 : 0;
    if (!p->th_prev && new_th) {
        /* Rising edge of TH */
        p->th_counter = (u8)((p->th_counter + 1) & 3u);
        p->th_timeout = 25; /* Reset after ~1.6ms (~25 scanlines) */
    }
    p->th_prev = new_th;
    p->data_reg = val;
}

/* Ensure VRAM tiles 0x000D (full HP pip) and 0x000E (empty HP pip) are visible.
 * All official Contra: Hard Corps / Probotector ROMs already contain these tiles in VRAM;
 * synthesize clean geometric pips ONLY if a custom ROM wiped them to all-zero! */
static void ensure_hp_hud_tiles(VDP *v) {
    u32 off_full  = 0x000Du * 32u;
    u32 off_empty = 0x000Eu * 32u;
    int full_nonzero = 0;
    for (u32 i = 0; i < 32u; i++) {
        if (v->vram[off_full + i] != 0u) { full_nonzero = 1; break; }
    }
    if (full_nonzero) return;

    static const u8 fallback_full[32] = {
        0x00,0x00,0x00,0x00, 0x01,0x11,0x11,0x10,
        0x01,0xDD,0xDD,0x10, 0x01,0xDD,0xDD,0x10,
        0x01,0xDD,0xDD,0x10, 0x01,0xDD,0xDD,0x10,
        0x01,0x11,0x11,0x10, 0x00,0x00,0x00,0x00
    };
    static const u8 fallback_empty[32] = {
        0x00,0x00,0x00,0x00, 0x01,0x11,0x11,0x10,
        0x01,0x00,0x00,0x10, 0x01,0x00,0x00,0x10,
        0x01,0x00,0x00,0x10, 0x01,0x00,0x00,0x10,
        0x01,0x11,0x11,0x10, 0x00,0x00,0x00,0x00
    };
    memcpy(v->vram + off_full,  fallback_full,  32u);
    memcpy(v->vram + off_empty, fallback_empty, 32u);
}

/* Push HUD Command 4 (lifebar refresh) into the game's native HUD queue at 0xFFFFA1F4 */
static void enqueue_hud_hp_refresh(Genesis *g, int player, u8 cur_hp, u8 max_hp) {
    u8 hud_state = g->ram[0xA086u];
    if (hud_state == 2u || hud_state == 4u) return;

    u32 q = 0xA1F4u;
    for (int i = 0; i < 31; i++, q += 2u) {
        if (g->ram[q] == 0u) {
            g->ram[q]      = (u8)(0x04u | (player ? 0x80u : 0x00u));
            g->ram[q + 1u] = (u8)((cur_hp & 0x0Fu) | ((max_hp & 0x0Fu) << 4));
            g->ram[q + 2u] = 0u;
            return;
        }
    }
}

static void genesis_roll_gunslinger(Genesis *g) {
    if (g->is_net_client) return; /* Netplay Client always uses Host's authoritative weapon map! */
    static u32 s_roll_seq = 0x13579BDFu;
    u8 pool[16];
    for (u8 i = 0; i < 16u; i++) pool[i] = i;

    u32 seed = (u32)time(NULL) ^ (u32)g->cpu.total_cycles ^ (g->frame_count * 2654435761u) ^ s_roll_seq;
    s_roll_seq += 0x9E3779B9u;
    if (seed == 0u) seed = 0xA53C9E17u;
    for (int i = 15; i > 0; i--) {
        seed ^= seed << 13;
        seed ^= seed >> 17;
        seed ^= seed << 5;
        int j = (int)(seed % (u32)(i + 1));
        u8 tmp = pool[i];
        pool[i] = pool[j];
        pool[j] = tmp;
    }
    for (int s = 0; s < 4; s++) {
        g->gunslinger_map[0][s] = pool[s];
        g->gunslinger_map[1][s] = pool[4 + s];
    }
    g->gunslinger_rolled = 1u;
}

void genesis_apply_fun_mods(Genesis *g, int gunslinger_mode, int coloured_twins) {
    u8 prev_gs = g->gunslinger_mode;
    u8 new_gs = (u8)(gunslinger_mode ? 1 : 0);
    if (new_gs && (!prev_gs || !g->gunslinger_rolled)) {
        genesis_roll_gunslinger(g);
    }
    g->gunslinger_mode = new_gs;
    g->coloured_twins  = (u8)(coloured_twins ? 1 : 0);

    /* Restore native HUD weapon icons immediately when turning Gunslinger OFF */
    if (prev_gs && !new_gs && g_rom_patches.char_hud_gfx_addr != 0u &&
        g_rom_patches.char_hud_gfx_addr + 0x1000u <= g_rom_size) {
        u32 gfx_base = g_rom_patches.char_hud_gfx_addr;
        for (int p = 0; p < 2; p++) {
            if ((g->ram[0xA081u] & (1u << p)) == 0u) continue;
            u32 c = (u32)(g->ram[p == 0 ? 0xFA15u : 0xFA35u] & 3u);
            u32 vram_icon_base = (p == 0) ? 0x0C00u : 0x1000u;
            u32 src = gfx_base + c * 0x400u + 0x200u;
            memcpy(&g->vdp.vram[vram_icon_base], &g_rom_data[src], 0x200u);
        }
    }
}

void genesis_apply_gameplay_mods(Genesis *g, int jp_3hit_lifebar, int jp_unlim_cont,
                                 int starting_lives, int same_char_2p, int skip_cutscenes) {
    u8 new_h3 = (u8)(jp_3hit_lifebar ? 1 : 0);
    u8 prev_h3 = g->jp_3hit_lifebar;
    u8 was_active = g->gameplay_hooks_active;

    if (starting_lives < 3) starting_lives = 3;
    if (starting_lives > 5) starting_lives = 5;

    g->jp_3hit_lifebar       = new_h3;
    g->jp_unlim_cont         = (u8)(jp_unlim_cont ? 1 : 0);
    g->starting_lives        = (u8)starting_lives;
    g->same_char_2p          = (u8)(same_char_2p ? 1 : 0);
    g->skip_cutscenes        = (u8)(skip_cutscenes ? 1 : 0);
    g->gameplay_hooks_active = 1u; /* Menu settings ALWAYS take priority over ROM region defaults! */

    /* Keep live starting-lives word in sync */
    g->ram[0xFA52u] = 0u;
    g->ram[0xFA53u] = g->starting_lives;

    /* Live mid-game sync when switching 3-Hit Lifebar ON/OFF while playing */
    if ((!was_active || prev_h3 != new_h3) && g->ram[0xA080u] != 0u) {
        u8 target_max = new_h3 ? 3u : 1u;
        for (int p = 0; p < 2; p++) {
            if ((g->ram[0xA081u] & (1u << p)) == 0u) continue;
            u32 base = (p == 0) ? 0xFA00u : 0xFA20u;
            u8 cur = g->ram[base + 13u];
            u8 mx  = g->ram[base + 18u];
            if (target_max > mx && cur > 0u) {
                cur = (u8)(cur + (target_max - mx));
            }
            if (cur > target_max) cur = target_max;
            g->ram[base + 13u] = cur;
            g->ram[base + 18u] = target_max;
            enqueue_hud_hp_refresh(g, p, cur, target_max);
        }
    }
}

/* Intercept auto-detected ROM patch PCs in both static recompiler and 68k interpreter.
 * Menu settings ALWAYS override the loaded ROM's built-in defaults (JP / US / Probotector / RU). */
int genesis_try_rom_hook(Genesis *g, u32 pc) {
    M68K *c = &g->cpu;

    /* 1. Player Damage Hit-Point Subtraction (3-Hit ON) vs One-Hit Kill (3-Hit OFF) */
    if (pc == g_rom_patches.hp_dmg_op_addr && pc != 0u) {
        u32 hp_addr = (u32)(c->a[2] + 13u);
        if (g->jp_3hit_lifebar) {
            /* JP 3-Hit mode: sub.b d1, 13(a2) */
            u8 cur = bus_read8(g, hp_addr);
            u8 res = m68k_sub8(c, m68k_get_d8(c, 1), cur);
            bus_write8(g, hp_addr, res);
        } else {
            /* 1-Hit mode (enforced even on JP ROM when 3-Hit is OFF!): clr.b 13(a2) */
            bus_write8(g, hp_addr, 0u);
            c->sr = (u16)((c->sr & ~(SR_N | SR_V | SR_C)) | SR_Z);
        }
        c->pc = pc + 4u;
        c->cycles -= 16;
        c->total_cycles += 16ull;
        return 1;
    }

    /* 2. HUD Command 4 (Visual 3-Hit Lifebar Drawer when ON, Blank when OFF) */
    if (pc == g_rom_patches.hud_hp_draw_addr && pc != 0u) {
        u8 packed = bus_read8(g, c->a[6]);
        c->a[6] += 1u;
        bus_write16(g, c->a[5], 0x8F02u);
        bus_write32(g, c->a[5], c->d[7]);
        if (g->jp_3hit_lifebar) {
            int cur = (int)(packed & 0x0Fu);
            int mx  = (int)((packed >> 4) & 0x0Fu);
            ensure_hp_hud_tiles(&g->vdp);
            for (int i = 0; i < 4; i++) {
                u16 tile;
                if (cur > 0)     { tile = 0x800Du; cur--; mx--; }
                else if (mx > 0) { tile = 0x800Eu; mx--; }
                else             { tile = 0x8006u; }
                bus_write16(g, c->a[5] - 4u, tile);
            }
        } else {
            /* 1-Hit mode: clear the 4 lifebar tile slots with blank HUD tile 0x8006 */
            for (int i = 0; i < 4; i++) {
                bus_write16(g, c->a[5] - 4u, 0x8006u);
            }
        }
        /* RTS */
        c->pc = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->cycles -= 96;
        c->total_cycles += 96ull;
        return 1;
    }

    /* 3a. Unlimited Continues ON on US / Probotector ROM: skip $FA44 decrement & digit print */
    if (g->jp_unlim_cont && pc == g_rom_patches.continue_sub_addr && pc != 0u &&
        g_rom_patches.continue_skip_target != 0u) {
        c->pc = g_rom_patches.continue_skip_target;
        c->cycles -= 10;
        c->total_cycles += 10ull;
        return 1;
    }

    /* 3b. Unlimited Continues OFF on JP ROM: enforce 5 limited continues + digit display + Game Over! */
    if (!g->jp_unlim_cont && pc == g_rom_patches.jp_continue_enter_addr && pc != 0u &&
        g_rom_patches.continue_gameover_addr != 0u) {
        if (g->cont_hook_returning) {
            g->cont_hook_returning = 0u;
            return 0; /* Now run the original CONTINUE text print at jp_continue_enter_addr */
        }
        u16 rem = (u16)(bus_read16(g, 0xFFFFFA44u) - 1u);
        bus_write16(g, 0xFFFFFA44u, rem);
        if ((s16)rem <= 0) {
            c->pc = g_rom_patches.continue_gameover_addr;
            c->cycles -= 28;
            c->total_cycles += 28ull;
            return 1;
        }
        if (g_rom_patches.draw_num_addr != 0u) {
            /* Call ROM's native number printer (x=0x19, y=0x12, val=rem), then RTS back to pc! */
            g->cont_hook_returning = 1u;
            c->d[6] = 0x00000019u;
            c->d[7] = 0x00000012u;
            m68k_set_d16(c, 0, rem);
            c->a[7] -= 4u;
            bus_write32(g, c->a[7], pc);
            c->pc = g_rom_patches.draw_num_addr;
            c->cycles -= 44;
            c->total_cycles += 44ull;
            return 1;
        }
        return 0;
    }

    /* 4. Redirect Title Screen OPTIONS / SETTINGS directly to our PC client ESC settings menu! */
    if (pc == g_rom_patches.title_enter_opt_addr && pc != 0u) {
        /* Restore Title Screen idle timer ($A400 = 0x0258) so closing our menu stays cleanly on Title */
        bus_write16(g, 0xFFFFA400u, 0x0258u);
        g->open_client_menu_req = 1u;
        /* RTS back to Title Screen loop without entering the native ROM Options screen */
        c->pc = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->cycles -= 20;
        c->total_cycles += 20ull;
        return 1;
    }

    /* 5. Copyright screen skip with Start (bidirectional: OFF enforces original timer even on M.I.J.E.T. IPS!) */
    if (pc == g_rom_patches.copyright_wait_addr && pc != 0u) {
        if (g->skip_cutscenes && ((g->ram[0xA062u] | g->ram[0xA066u]) & 0x80u)) {
            bus_write16(g, 0xFFFFA400u, 0u);
            c->pc = pc + 6u;
        } else {
            u16 rem = (u16)(bus_read16(g, 0xFFFFA400u) - 1u);
            bus_write16(g, 0xFFFFA400u, rem);
            c->pc = (rem != 0u) ? (pc + 16u) : (pc + 6u);
        }
        c->cycles -= 20;
        c->total_cycles += 20ull;
        return 1;
    }

    /* 6. Briefing / cutscene text skip (Start) & fast-scroll (B or C) */
    if (pc == g_rom_patches.text_skip_addr && pc != 0u) {
        g->ram[0xA311u] = 1u;
        if (g->skip_cutscenes) {
            if ((g->ram[0xA060u] | g->ram[0xA064u]) & 0x80u) {
                u32 ptr = bus_read32(g, 0xFFFFA312u);
                if (ptr < g_rom_size) {
                    for (int k = 0; k < 2048 && ptr < g_rom_size; k++) {
                        if (bus_read8(g, ptr) >= 0x80u) break;
                        ptr++;
                    }
                    bus_write32(g, 0xFFFFA312u, ptr);
                }
                if (g_rom_patches.text_fast_target != 0u) {
                    c->pc = g_rom_patches.text_fast_target;
                } else {
                    c->pc = bus_read32(g, c->a[7]);
                    c->a[7] += 4u;
                }
            } else if (((g->ram[0xA060u] | g->ram[0xA064u]) & 0x30u) &&
                       g_rom_patches.text_fast_target != 0u) {
                c->pc = g_rom_patches.text_fast_target;
            } else {
                c->pc = bus_read32(g, c->a[7]);
                c->a[7] += 4u;
            }
        } else {
            if (((g->ram[0xA060u] | g->ram[0xA064u]) & 0x10u) &&
                g_rom_patches.text_fast_target != 0u) {
                c->pc = g_rom_patches.text_fast_target;
            } else {
                c->pc = bus_read32(g, c->a[7]);
                c->a[7] += 4u;
            }
        }
        c->cycles -= 24;
        c->total_cycles += 24ull;
        return 1;
    }

    /* 7a. 2P Same Character check #1 (initial duplicate bump; bidirectional override over ANY ROM/IPS!) */
    if (pc == g_rom_patches.same_char_init_addr && pc != 0u) {
        if (g->same_char_2p) {
            c->sr &= (u16)~SR_Z;
        } else {
            u8 p1 = g->ram[0xFA15u];
            m68k_set_d8(c, 0, p1);
            (void)m68k_sub8(c, g->ram[0xFA35u], p1);
        }
        c->pc = pc + 8u;
        c->cycles -= 16;
        c->total_cycles += 16ull;
        return 1;
    }

    /* 7b. 2P Same Character checks #2 & #3 (LEFT / RIGHT cursor collision on character select) */
    if ((pc == g_rom_patches.same_char_left_addr || pc == g_rom_patches.same_char_right_addr) && pc != 0u) {
        if (g->same_char_2p) {
            c->sr &= (u16)~SR_Z;
        } else {
            (void)m68k_sub8(c, 3u, g->ram[0xA081u]);
        }
        c->pc = pc + 6u;
        c->cycles -= 12;
        c->total_cycles += 12ull;
        return 1;
    }

    /* 7c. 2P Same Character check #4 (mid-game join / spawn duplicate check) */
    if (pc == g_rom_patches.same_char_join_addr && pc != 0u) {
        u8 d7 = (u8)(c->d[7] & 3u);
        m68k_set_d8(c, 7, d7);
        if (g->same_char_2p) {
            c->sr &= (u16)~SR_Z;
        } else {
            u8 other = bus_read8(g, c->a[6] + 0x15u);
            (void)m68k_sub8(c, other, d7);
        }
        c->pc = pc + 8u;
        c->cycles -= 16;
        c->total_cycles += 16ull;
        return 1;
    }

    /* 8. Starting Lives load (3..5 enforced on ANY ROM/IPS!) */
    if (pc == g_rom_patches.lives_load_addr && pc != 0u) {
        u16 lv = (u16)(g->starting_lives ? g->starting_lives : 3u);
        m68k_set_d16(c, 6, lv);
        c->sr = (u16)((c->sr & ~(SR_N | SR_Z | SR_V | SR_C)) | (lv == 0u ? SR_Z : 0u));
        if (g->gunslinger_mode && !g->gunslinger_rolled) {
            genesis_roll_gunslinger(g);
        }
        c->pc = pc + 4u;
        c->cycles -= 12;
        c->total_cycles += 12ull;
        return 1;
    }

    /* 9. Title Screen 1P / 2P start detection for True 1-Player Mode (+ fresh Gunslinger roll per run) */
    if (g_rom_patches.title_1p_start_addr != 0u) {
        if (pc == g_rom_patches.title_1p_start_addr) {
            g->true_1p_mode = 1u;
            g->true_1p_slot = 0u;
            if (g->gunslinger_mode) genesis_roll_gunslinger(g);
            return 0; /* Run original move.b #1,$A081.w; rts */
        }
        if (pc == g_rom_patches.title_1p_start_addr + 8u) {
            g->true_1p_mode = 1u;
            g->true_1p_slot = 1u;
            if (g->gunslinger_mode) genesis_roll_gunslinger(g);
            return 0; /* Run original move.b #2,$A081.w; rts */
        }
    }
    if (g_rom_patches.title_2p_start_addr != 0u && pc == g_rom_patches.title_2p_start_addr) {
        g->true_1p_mode = 0u;
        if (g->gunslinger_mode) genesis_roll_gunslinger(g);
        return 0; /* Run original move.b #3,$A081.w; rts */
    }

    /* 10. Gunslinger [EXP] main weapon fire dispatcher: cross-character 16-weapon pool! */
    if (g->gunslinger_mode && g_rom_patches.weapon_dispatch_addr != 0u &&
        pc == g_rom_patches.weapon_dispatch_addr) {
        u32 paddr = c->a[2] & 0xFFFFu;
        int p = (paddr >= 0xFA20u) ? 1 : 0;
        u8 slot = g->ram[paddr + 0x0Eu];
        if (slot >= 1u && slot <= 4u) {
            if (!g->gunslinger_rolled) genesis_roll_gunslinger(g);
            u8 wid = g->gunslinger_map[p][slot - 1u];
            u16 target_slot = (u16)((wid & 3u) + 1u);
            u16 target_char = (u16)((wid >> 2) + 1u);
            m68k_set_d16(c, 0, (u16)(target_slot * 2u));
            m68k_set_d16(c, 7, (u16)(target_char * 2u));
            c->pc = pc + 10u; /* Lands on 3E3B 7006; 4EFB 7002 jump table */
            c->cycles -= 24;
            c->total_cycles += 24ull;
            return 1;
        }
    }

    /* 11. Gunslinger [EXP] per-character weapon fire cooldown / SFX helpers */
    if (g->gunslinger_mode) {
        for (int i = 0; i < 4; i++) {
            if (g_rom_patches.weapon_rate_addrs[i] != 0u && pc == g_rom_patches.weapon_rate_addrs[i]) {
                u32 paddr = c->a[2] & 0xFFFFu;
                int p = (paddr >= 0xFA20u) ? 1 : 0;
                u8 slot = g->ram[paddr + 0x0Eu];
                if (slot >= 1u && slot <= 4u) {
                    if (!g->gunslinger_rolled) genesis_roll_gunslinger(g);
                    u8 target_slot = (u8)((g->gunslinger_map[p][slot - 1u] & 3u) + 1u);
                    u16 op = bus_read16(g, pc);
                    if (op == 0x102Au) m68k_set_d8(c, 0, target_slot);
                    else               m68k_set_d8(c, 1, target_slot);
                    c->pc = pc + 4u;
                    c->cycles -= 12;
                    c->total_cycles += 12ull;
                    return 1;
                }
                break;
            }
        }
    }

    /* 12. Gunslinger [EXP] tethered / charge weapon slot checks (cmpi.b #3/#4, 0x0E(An)) */
    if (g->gunslinger_mode) {
        for (int i = 0; i < 4; i++) {
            if (g_rom_patches.weapon_slot_cmp_addrs[i] != 0u && pc == g_rom_patches.weapon_slot_cmp_addrs[i]) {
                u16 op = bus_read16(g, pc);
                int reg = (int)(op & 7u);
                u8 imm = (u8)(bus_read16(g, pc + 2u) & 0xFFu);
                u32 paddr = c->a[reg] & 0xFFFFu;
                int p = (paddr >= 0xFA20u) ? 1 : 0;
                u8 slot = g->ram[paddr + 0x0Eu];
                u8 mapped = (slot >= 1u && slot <= 4u)
                            ? (u8)((g->gunslinger_map[p][slot - 1u] & 3u) + 1u)
                            : slot;
                (void)m68k_sub8(c, mapped, imm);
                c->pc = pc + 6u;
                c->cycles -= 16;
                c->total_cycles += 16ull;
                return 1;
            }
        }
    }

    /* 13. Gunslinger [EXP] shoulder-pivot & barrel-radius synthesis for Ray/Sheena poses:
     *     Ray & Sheena have (0,0,0) in the ROM pivot table because they have no native sweep
     *     weapons; derive exact per-pose (0, m2_y, m2_x) from their horizontal-right muzzle! */
    if (g->gunslinger_mode && g_rom_patches.pivot_setup_addr != 0u &&
        pc == g_rom_patches.pivot_setup_addr) {
        u32 a2 = c->a[2];
        u8 py = bus_read8(g, a2 + 1u);
        u8 rad = bus_read8(g, a2 + 2u);
        if (py == 0u && rad == 0u) {
            u8 m2x = bus_read8(g, a2 + 8u);
            u8 m2y = bus_read8(g, a2 + 9u);
            u8 eff_rad = (m2x >= 8u && m2x <= 40u) ? m2x : 22u;
            bus_write8(g, c->a[1] + 0x44u, 0u);
            bus_write8(g, c->a[1] + 0x45u, m2y);
            bus_write8(g, c->a[1] + 0x7Eu, eff_rad);
            c->a[2] = a2 + 3u;
            c->pc = pc + 12u;
            c->cycles -= 36;
            c->total_cycles += 36ull;
            return 1;
        }
    }

    /* 14a. 68000 Sprite Builder entry: clear extended anti-flicker sprite buffer */
    if (g_rom_patches.spr_builder_init_addr != 0u && pc == g_rom_patches.spr_builder_init_addr) {
        vdp_ext_sprites_clear();
        g->sat_slot79_saved = 0u;
        return 0; /* Run original MOVEA.L #80,A6 */
    }

    /* 14b. 68000 Sprite Builder 80-sprite cap (capture sprites #80..#255 into extended VDP buffer!) */
    if (g->vdp.no_sprite_limit) {
        for (int i = 0; i < 3; i++) {
            if (g_rom_patches.spr_limit_cmp_addrs[i] != 0u && pc == g_rom_patches.spr_limit_cmp_addrs[i]) {
                u16 d7 = (u16)(c->d[7] & 0xFFFFu);
                if (d7 < 79u) return 0;
                if (d7 == 79u) {
                    u32 slot = (c->a[2] - 8u) & 0xFFFFu; /* $F9F8..$F9FF (sprite #79) */
                    g->ram[(slot + 3u) & 0xFFFFu] = 0u;  /* Terminate hardware SAT cleanly at #79 */
                    memcpy(g->sat_slot79, &g->ram[slot], 8u);
                    g->sat_slot79_saved = 1u;
                    c->a[2] -= 8u; /* Reuse $F9F8..$F9FF as scratch so $FA00 player RAM is NEVER overwritten! */
                    c->pc = pc + 6u;
                    c->cycles -= 14;
                    c->total_cycles += 14ull;
                    return 1;
                }
                if (d7 < 255u) {
                    u32 slot = (c->a[2] - 8u) & 0xFFFFu; /* $F9F8..$F9FF scratch slot */
                    u16 w0 = (u16)(((u16)g->ram[slot] << 8) | g->ram[(slot + 1u) & 0xFFFFu]);
                    u16 w1 = (u16)(((u16)g->ram[(slot + 2u) & 0xFFFFu] << 8) | g->ram[(slot + 3u) & 0xFFFFu]);
                    u16 w2 = (u16)(((u16)g->ram[(slot + 4u) & 0xFFFFu] << 8) | g->ram[(slot + 5u) & 0xFFFFu]);
                    u16 w3 = (u16)(((u16)g->ram[(slot + 6u) & 0xFFFFu] << 8) | g->ram[(slot + 7u) & 0xFFFFu]);
                    vdp_ext_sprites_push(w0, w1, w2, w3);
                    memcpy(&g->ram[slot], g->sat_slot79, 8u);
                    c->a[2] -= 8u;
                    c->pc = pc + 6u;
                    c->cycles -= 14;
                    c->total_cycles += 14ull;
                    return 1;
                }
                if (g_rom_patches.spr_builder_end_addr != 0u) {
                    u32 slot = (c->a[2] - 8u) & 0xFFFFu;
                    memcpy(&g->ram[slot], g->sat_slot79, 8u);
                    c->a[2] -= 8u;
                    c->pc = g_rom_patches.spr_builder_end_addr;
                    c->cycles -= 14;
                    c->total_cycles += 14ull;
                    return 1;
                }
                return 0;
            }
        }
    }

    /* 14c. 68000 Sprite Builder end: skip CLR.B -5(A2) when overflow captured so sprite #78's link stays intact! */
    if (g->sat_slot79_saved && g_rom_patches.spr_builder_end_addr != 0u &&
        pc == g_rom_patches.spr_builder_end_addr) {
        g->sat_slot79_saved = 0u;
        c->pc = bus_read32(g, c->a[7]);
        c->a[7] += 4u;
        c->cycles -= 16;
        c->total_cycles += 16ull;
        return 1;
    }

    return 0;
}

/* ===== 68000 Memory Bus ===== */
u8 bus_read8(Genesis *g, u32 addr) {
    addr &= 0xFFFFFFu;

    /* Cartridge ROM (0x000000 - 0x3FFFFF) */
    if (addr < 0x400000u) {
        /* Dynamic override of 4-byte character HP table (menu setting always overrides ROM default!) */
        if (g->gameplay_hooks_active && g_rom_patches.hp_table_addr != 0u &&
            addr >= g_rom_patches.hp_table_addr && addr < g_rom_patches.hp_table_addr + 4u) {
            return g->jp_3hit_lifebar ? 3u : 1u;
        }
        if (addr < g_rom_size) return g_rom_data[addr];
        return 0xFFu;
    }

    /* Work RAM (0xE00000 - 0xFFFFFF, mirrored every 64KB) */
    if (addr >= 0xE00000u) {
        return g->ram[addr & 0xFFFFu];
    }

    /* Z80 Address Space (0xA00000 - 0xA0FFFF) */
    if (addr >= 0xA00000u && addr < 0xA10000u) {
        if (g->z80.bus_req || g->z80.reset_line) {
            return z80_mem_read(g, (u16)(addr & 0xFFFFu));
        }
        return 0xFFu;
    }

    /* I/O & System Control (0xA10000 - 0xA1FFFF) */
    if (addr >= 0xA10000u && addr < 0xA20000u) {
        if (addr < 0xA10020u) {
            switch (addr & 0x1Eu) {
                case 0x00: return g->region; /* Version: Overseas NTSC, no expansion */
                case 0x02: return pad_read(&g->pad[0]);
                case 0x04: return pad_read(&g->pad[1]);
                case 0x06: return 0x7Fu;
                case 0x08: return g->pad[0].ctrl_reg;
                case 0x0A: return g->pad[1].ctrl_reg;
                case 0x0C: return g->io_ext_ctrl;
                default:   return 0x00u;
            }
        }
        if ((addr & 0xFFFF00u) == 0xA11100u) {
            /* Z80 BUSREQ status (bit 0 = 0 means bus granted to 68k) */
            if ((addr & 1u) == 0) {
                return (g->z80.bus_req && !g->z80.reset_line) ? 0x00u : 0x01u;
            }
            return 0x00u;
        }
        return 0x00u;
    }

    /* VDP Ports (0xC00000 - 0xDFFFFF) */
    if ((addr & 0xE700E0u) == 0xC00000u) {
        u32 port = addr & 0x1Fu;
        if (port < 4) {
            u16 w = vdp_read_data(&g->vdp);
            return (addr & 1u) ? (u8)w : (u8)(w >> 8);
        }
        if (port < 8) {
            u16 w = vdp_read_control(&g->vdp);
            return (addr & 1u) ? (u8)w : (u8)(w >> 8);
        }
        if (port < 16) {
            u16 hv = vdp_read_hv(g);
            return (addr & 1u) ? (u8)hv : (u8)(hv >> 8);
        }
    }

    return 0xFFu;
}

u16 bus_read16(Genesis *g, u32 addr) {
    addr &= 0xFFFFFEu;

    if (addr + 1u < g_rom_size) {
        return (u16)(((u16)g_rom_data[addr] << 8) | g_rom_data[addr + 1]);
    }
    if (addr >= 0xE00000u) {
        u32 off = addr & 0xFFFEu;
        return (u16)(((u16)g->ram[off] << 8) | g->ram[off + 1]);
    }
    if ((addr & 0xE700E0u) == 0xC00000u) {
        u32 port = addr & 0x1Eu;
        if (port < 4)  return vdp_read_data(&g->vdp);
        if (port < 8)  return vdp_read_control(&g->vdp);
        if (port < 16) return vdp_read_hv(g);
        return 0xFFFFu;
    }
    if (addr >= 0xA10000u && addr < 0xA20000u) {
        if ((addr & 0xFFFF00u) == 0xA11100u) {
            return (g->z80.bus_req && !g->z80.reset_line) ? 0x0000u : 0x0100u;
        }
        u8 b = bus_read8(g, addr + 1);
        return (u16)(((u16)b << 8) | b);
    }
    u8 hi = bus_read8(g, addr);
    u8 lo = bus_read8(g, addr + 1);
    return (u16)(((u16)hi << 8) | lo);
}

u32 bus_read32(Genesis *g, u32 addr) {
    u32 hi = bus_read16(g, addr);
    u32 lo = bus_read16(g, addr + 2u);
    return (hi << 16) | lo;
}

void bus_write8(Genesis *g, u32 addr, u8 val) {
    addr &= 0xFFFFFFu;

    if (addr >= 0xE00000u) {
        g->ram[addr & 0xFFFFu] = val;
        return;
    }
    if (addr >= 0xA00000u && addr < 0xA10000u) {
        if (g->z80.bus_req || g->z80.reset_line) {
            u16 zaddr = (u16)(addr & 0xFFFFu);
            if (zaddr == 0x1E00u && g->uninterrupted_gunfire && g->sfx.active && val != 0) {
                if (is_player_weapon_sfx(val)) {
                    /* Route player weapon SFX exclusively to dedicated gunfire synth so enemy hits NEVER cut it off! */
                    weapon_synth_enqueue(&g->sfx, val);
                    g->sfx.shots_routed++;
                    z80_mem_write(g, zaddr, 0x00u);
                    return;
                } else if (val >= 0xF1u) {
                    /* Mirror global pause/stop/reset commands to gunfire synth too */
                    weapon_synth_enqueue(&g->sfx, val);
                }
            }
            z80_mem_write(g, zaddr, val);
        }
        return;
    }
    if (addr >= 0xA10000u && addr < 0xA20000u) {
        if (addr < 0xA10020u) {
            switch (addr & 0x1Eu) {
                case 0x02: pad_write(&g->pad[0], val); break;
                case 0x04: pad_write(&g->pad[1], val); break;
                case 0x06: g->io_ext_data = val; break;
                case 0x08: g->pad[0].ctrl_reg = val; break;
                case 0x0A: g->pad[1].ctrl_reg = val; break;
                case 0x0C: g->io_ext_ctrl = val; break;
            }
            return;
        }
        if ((addr & 0xFFFF00u) == 0xA11100u) {
            if ((addr & 1u) == 0) g->z80.bus_req = (val & 1u) ? 1 : 0;
            return;
        }
        if ((addr & 0xFFFF00u) == 0xA11200u) {
            if ((addr & 1u) == 0) {
                u8 new_rst = (val & 1u) ? 0 : 1;
                if (new_rst && !g->z80.reset_line) {
                    z80_reset(&g->z80);
                    ym2612_reset(&g->ym);
                } else if (!new_rst && g->z80.reset_line) {
                    /* Z80 driver just finished uploading -> clone pristine driver into dedicated gunfire synth! */
                    if (g->z80.ram[0] != 0 || g->z80.ram[1] != 0) {
                        memcpy(g->sfx.driver_image, g->z80.ram, Z80_RAM_SIZE);
                        g->sfx.has_driver_image = 1;
                        genesis_sfx_reinit_from_z80(g);
                    }
                }
                g->z80.reset_line = new_rst;
            }
            return;
        }
        return;
    }
    if ((addr & 0xE700E0u) == 0xC00000u) {
        u32 port = addr & 0x1Fu;
        if (port == 0x11 || port == 0x13 || port == 0x15 || port == 0x17) {
            psg_write(&g->psg, val);
            return;
        }
        u16 w = (u16)(((u16)val << 8) | val);
        if (port < 4) vdp_write_data(g, w);
        else if (port < 8) vdp_write_control(g, w);
        return;
    }
}

void bus_write16(Genesis *g, u32 addr, u16 val) {
    addr &= 0xFFFFFEu;

    if (addr >= 0xE00000u) {
        u32 off = addr & 0xFFFEu;
        g->ram[off]     = (u8)(val >> 8);
        g->ram[off + 1] = (u8)(val & 0xFFu);
        return;
    }
    if ((addr & 0xE700E0u) == 0xC00000u) {
        u32 port = addr & 0x1Eu;
        if (port < 4) { vdp_write_data(g, val); return; }
        if (port < 8) { vdp_write_control(g, val); return; }
        if (port == 0x10 || port == 0x12 || port == 0x14 || port == 0x16) {
            psg_write(&g->psg, (u8)(val & 0xFFu));
            return;
        }
        return;
    }
    if (addr >= 0xA00000u && addr < 0xA10000u) {
        if (g->z80.bus_req || g->z80.reset_line) {
            /* 16-bit write to Z80 RAM only writes the upper byte to the addressed byte! */
            z80_mem_write(g, (u16)(addr & 0xFFFFu), (u8)(val >> 8));
        }
        return;
    }
    if (addr >= 0xA10000u && addr < 0xA20000u) {
        if ((addr & 0xFFFF00u) == 0xA11100u) {
            g->z80.bus_req = (val & 0x0100u) ? 1 : 0;
            return;
        }
        if ((addr & 0xFFFF00u) == 0xA11200u) {
            u8 new_rst = (val & 0x0100u) ? 0 : 1;
            if (new_rst && !g->z80.reset_line) {
                z80_reset(&g->z80);
                ym2612_reset(&g->ym);
            } else if (!new_rst && g->z80.reset_line) {
                if (g->z80.ram[0] != 0 || g->z80.ram[1] != 0) {
                    memcpy(g->sfx.driver_image, g->z80.ram, Z80_RAM_SIZE);
                    g->sfx.has_driver_image = 1;
                    genesis_sfx_reinit_from_z80(g);
                }
            }
            g->z80.reset_line = new_rst;
            return;
        }
        if (addr < 0xA10020u) {
            bus_write8(g, addr + 1, (u8)(val & 0xFFu));
            return;
        }
        return;
    }
}

void bus_write32(Genesis *g, u32 addr, u32 val) {
    bus_write16(g, addr, (u16)(val >> 16));
    bus_write16(g, addr + 2u, (u16)(val & 0xFFFFu));
}

static inline void genesis_emit_audio_sample(Genesis *g) {
    if (g->audio_samples_ready >= AUDIO_SAMPLES_PER_FRAME) return;
    s16 yml, ymr;
    ym2612_sample(&g->ym, &yml, &ymr);
    s16 psg = psg_sample(&g->psg);
    s32 ml = (s32)yml + (s32)psg;
    s32 mr = (s32)ymr + (s32)psg;

    if (g->uninterrupted_gunfire && g->sfx.active) {
        s16 syml, symr;
        ym2612_sample(&g->sfx.ym, &syml, &symr);
        s16 spsg = psg_sample(&g->sfx.psg);
        ml += (s32)syml + (s32)spsg;
        mr += (s32)symr + (s32)spsg;
    }

    /* 1st-order DC-blocking HPF (~30 Hz at 44100 Hz, R = 0.9957) */
    double xl = (double)ml, xr = (double)mr;
    g->audio_hp_yl = 0.9957 * (g->audio_hp_yl + xl - g->audio_hp_xl);
    g->audio_hp_xl = xl;
    g->audio_hp_yr = 0.9957 * (g->audio_hp_yr + xr - g->audio_hp_xr);
    g->audio_hp_xr = xr;

    /* Gentle 1st-order Genesis Model 1 LPF (~5.5 kHz at 44100 Hz, alpha = 0.55) */
    g->audio_lp_l += 0.55 * (g->audio_hp_yl - g->audio_lp_l);
    g->audio_lp_r += 0.55 * (g->audio_hp_yr - g->audio_lp_r);
    ml = (s32)g->audio_lp_l;
    mr = (s32)g->audio_lp_r;

    /* Gentle soft-clipper so simultaneous music + explosions + gunshots sound clean */
    if (ml > 30000)       ml = 30000 + ((ml - 30000) >> 2);
    else if (ml < -30000) ml = -30000 + ((ml + 30000) >> 2);
    if (mr > 30000)       mr = 30000 + ((mr - 30000) >> 2);
    else if (mr < -30000) mr = -30000 + ((mr + 30000) >> 2);
    if (ml > 32767) ml = 32767; else if (ml < -32768) ml = -32768;
    if (mr > 32767) mr = 32767; else if (mr < -32768) mr = -32768;
    g->audio_buf[g->audio_samples_ready * 2 + 0] = (s16)ml;
    g->audio_buf[g->audio_samples_ready * 2 + 1] = (s16)mr;
    g->audio_samples_ready++;
}

static inline void weapon_synth_tick(Genesis *g, int m68k_cyc, int z80_cyc) {
    WeaponSynth *ws = &g->sfx;
    if (!g->uninterrupted_gunfire || !ws->active) return;
    if (ws->q_head != ws->q_tail && ws->z80.ram[0x1E00] == 0) {
        ws->z80.ram[0x1E00] = ws->cmd_q[ws->q_head];
        ws->q_head = (u8)((ws->q_head + 1u) & 31u);
    }
    z80_run_ex(g, &ws->z80, &ws->ym, &ws->psg, z80_cyc);
    ym2612_step_timers(&ws->ym, m68k_cyc);
}

/* Run Z80 + YM2612 timers + audio sampling tightly interleaved for crisp DAC PCM & SFX */
static inline void genesis_step_audio_slice(Genesis *g, int m68k_cyc, int z80_cyc, double samples_for_slice) {
    g->audio_acc += samples_for_slice;
    int n_samp = (int)g->audio_acc;
    if (n_samp <= 0) {
        z80_run(g, z80_cyc);
        ym2612_step_timers(&g->ym, m68k_cyc);
        weapon_synth_tick(g, m68k_cyc, z80_cyc);
        return;
    }
    g->audio_acc -= (double)n_samp;
    int z_per = z80_cyc / n_samp;
    int z_rem = z80_cyc - z_per * n_samp;
    int m_per = m68k_cyc / n_samp;
    int m_rem = m68k_cyc - m_per * n_samp;
    for (int i = 0; i < n_samp; i++) {
        int zc = z_per + (i == 0 ? z_rem : 0);
        int mc = m_per + (i == 0 ? m_rem : 0);
        z80_run(g, zc);
        ym2612_step_timers(&g->ym, mc);
        weapon_synth_tick(g, mc, zc);
        genesis_emit_audio_sample(g);
    }
}

/* Clear True 1P mode on Title/Intro, and erase inactive P2 HUD half strictly during active
 * gameplay HUD states ($A086 == 3 normal HUD or $A086 == 6 post-dialog HUD) using the game's
 * solid-black tile 0x8006. Briefings & dialogs ($A086 == 2, 4, 5) are 100% untouched! */
static void genesis_apply_true_1p_hud(Genesis *g) {
    if (!g->true_1p_mode) return;
    if (g->ram[0xA081u] == 0u && g->ram[0xA002u] == 0u) {
        g->true_1p_mode = 0u;
        return;
    }
    u8 hud_st = g->ram[0xA086u];
    if (hud_st != 3u && hud_st != 6u) return;
    u8 inactive_bit = g->true_1p_slot ? 1u : 2u;
    if ((g->ram[0xA081u] & inactive_bit) != 0u) return;

    u32 win_base = (u32)(g->vdp.regs[3] & 0x3Eu) << 10;
    int row_tiles = (g->vdp.regs[12] & 1u) ? 64 : 32;
    int col_start = (g->true_1p_slot == 0) ? 20 : 0;
    int col_end   = (g->true_1p_slot == 0) ? 40 : 20;
    if (col_end > row_tiles) col_end = row_tiles;

    for (int row = 0; row < 5; row++) {
        u32 row_off = win_base + (u32)(row * row_tiles) * 2u;
        for (int col = col_start; col < col_end; col++) {
            u32 off = (row_off + (u32)col * 2u) & 0xFFFFu;
            g->vdp.vram[off]      = 0x80u;
            g->vdp.vram[off + 1u] = 0x06u;
        }
    }
}

/* Keep Gunslinger [EXP] HUD weapon icons (A/B/C/D) synced with the shuffled 16-weapon loadout.
 * Does NOT auto-unlock weapons — players still collect A/B/C/D pods normally during the mission! */
static void genesis_apply_gunslinger_hud(Genesis *g) {
    if (!g->gunslinger_mode) return;
    u8 hud_st = g->ram[0xA086u];
    if (hud_st != 3u && hud_st != 6u) return;
    if (!g->gunslinger_rolled) genesis_roll_gunslinger(g);

    u32 gfx_base = g_rom_patches.char_hud_gfx_addr;
    if (gfx_base == 0u || gfx_base + 0x1000u > g_rom_size) return;

    for (int p = 0; p < 2; p++) {
        if ((g->ram[0xA081u] & (1u << p)) == 0u) continue;
        u32 vram_icon_base = (p == 0) ? 0x0C00u : 0x1000u;
        for (int s = 0; s < 4; s++) {
            u8 wid = g->gunslinger_map[p][s];
            u32 src = gfx_base + (u32)(wid >> 2) * 0x400u + 0x200u + (u32)(wid & 3u) * 0x80u;
            memcpy(&g->vdp.vram[vram_icon_base + (u32)s * 0x80u], &g_rom_data[src], 0x80u);
        }
    }
}

/* Tick Fang's Power Punch / Psychic Blaster animation timer (0x31(a3) / 0x46(a3))
 * for non-Fang characters in Gunslinger [EXP] mode so Punch & Psychic fire cleanly! */
static void genesis_tick_gunslinger_weapons(Genesis *g) {
    if (!g->gunslinger_mode) return;
    u8 hud_st = g->ram[0xA086u];
    if (hud_st != 3u && hud_st != 6u) return;
    static const u32 objs[2] = { 0xD700u, 0xD780u };
    for (int p = 0; p < 2; p++) {
        u32 obj = objs[p];
        u16 cid = (u16)(((u16)g->ram[obj] << 8) | g->ram[obj + 1u]);
        if (cid < 1u || cid > 4u || cid == 3u) continue; /* Fang ticks natively at 0x00E162 */
        u16 a3 = (u16)(((u16)g->ram[obj + 0x62u] << 8) | g->ram[obj + 0x63u]);
        if (a3 < 0x8000u) continue;
        u32 off31 = (a3 + 0x31u) & 0xFFFFu;
        u32 off46 = (a3 + 0x46u) & 0xFFFFu;
        u8 t = g->ram[off31];
        if (t == 0u) {
            g->ram[off46] = 0u;
        } else {
            t--;
            g->ram[off31] = t;
            if (t == 0u) {
                g->ram[off46] = 0u;
            } else if (t == 0x0Bu) {
                g->ram[off46] |= 0x80u;
            }
        }
    }
}

/* ===== Deterministic Scanline Frame Execution ===== */
void genesis_run_frame(Genesis *g) {
    VDP *v = &g->vdp;
    genesis_apply_true_1p_hud(g);
    genesis_apply_gunslinger_hud(g);
    genesis_tick_gunslinger_weapons(g);
    /* Coloured Twins: recolor P2 when 2P Same Char is ON and both players share the same character */
    {
        int p1c = (int)(g->ram[0xFA15u] & 3u);
        int p2c = (int)(g->ram[0xFA35u] & 3u);
        int twins_on = (g->same_char_2p && g->coloured_twins &&
                        !g->true_1p_mode &&
                        (g->ram[0xA081u] & 3u) == 3u &&
                        p1c == p2c) ? 1 : 0;
        vdp_set_p2_recolor(twins_on, p2c, g_rom_is_probotector);
    }
    vdp_begin_frame(v);

    int active_lines = (int)v->fb_height; /* 224 or 240 */
    const int total_lines = 262;
    const int m68k_per_line = 488;
    const int z80_per_line = 228;
    const double samp_per_line = (double)AUDIO_SAMPLES_PER_FRAME / (double)total_lines;
    const double samp_active = samp_per_line * (390.0 / 488.0);
    const double samp_hblank = samp_per_line - samp_active;

    g->audio_samples_ready = 0;

    /* Clear VBlank at line 0 */
    v->status &= (u16)~0x0008u;
    v->h_int_counter = v->regs[10];

    for (int line = 0; line < total_lines; line++) {
        v->scanline = line;

        /* 6-button controller TH timeout tick */
        for (int p = 0; p < 2; p++) {
            if (g->pad[p].th_timeout > 0) {
                g->pad[p].th_timeout--;
                if (g->pad[p].th_timeout == 0) {
                    g->pad[p].th_counter = 0;
                }
            }
        }

        if (line < active_lines) {
            /* Active display portion (~390 cycles) */
            v->status &= (u16)~0x0004u; /* HBlank off */
            m68k_run(g, 390);
            genesis_step_audio_slice(g, 390, 182, samp_active);

            /* Render scanline with current VDP scroll/palette state */
            vdp_render_scanline(v, line);

            /* HBlank portion (~98 cycles) */
            v->status |= 0x0004u; /* HBlank on */
            v->h_int_counter--;
            if (v->h_int_counter < 0) {
                v->h_int_counter = v->regs[10];
                v->h_int_pending = 1;
                vdp_update_irq(g);
            }
            m68k_run(g, m68k_per_line - 390);
            genesis_step_audio_slice(g, m68k_per_line - 390, z80_per_line - 182, samp_hblank);
        } else {
            if (line == active_lines) {
                /* Enter VBlank */
                v->status |= 0x0088u; /* VBlank + V-Int happened */
                v->v_int_pending = 1;
                vdp_update_irq(g);
                g->z80.irq_line = 1;
                g->sfx.z80.irq_line = 1;
            } else if (line == active_lines + 1) {
                g->z80.irq_line = 0;
                g->sfx.z80.irq_line = 0;
            }

            v->h_int_counter = v->regs[10];
            v->status &= (u16)~0x0004u;
            m68k_run(g, 390);
            genesis_step_audio_slice(g, 390, 182, samp_active);

            v->status |= 0x0004u;
            m68k_run(g, m68k_per_line - 390);
            genesis_step_audio_slice(g, m68k_per_line - 390, z80_per_line - 182, samp_hblank);
        }
    }

    /* Pad any final fractional sample to hit exact AUDIO_SAMPLES_PER_FRAME */
    while (g->audio_samples_ready < AUDIO_SAMPLES_PER_FRAME) {
        genesis_emit_audio_sample(g);
    }

    /* Enforce True 1P HUD mask and Gunslinger icons after frame logic so the next frame starts clean */
    genesis_apply_true_1p_hud(g);
    genesis_apply_gunslinger_hud(g);

    v->odd_frame ^= 1u;
    g->frame_count++;
}
