#include "genesis.h"
#include "rom_loader.h"

void genesis_init(Genesis *g) {
    memset(g, 0, sizeof(*g));
    g->region = g_rom_region_byte ? g_rom_region_byte : 0xA0u;
    g->vdp.widescreen_enable = 0;
    g->vdp.no_sprite_limit = 1;
    g->uninterrupted_gunfire = 1;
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
    if (ws->has_driver_image) {
        memcpy(ws->z80.ram, ws->driver_image, Z80_RAM_SIZE);
    } else if (g->z80.ram[0] != 0 || g->z80.ram[1] != 0) {
        /* Fallback when loading a Save State right at launch: copy driver code, clear work vars */
        memcpy(ws->z80.ram, g->z80.ram, 0x1C00);
        memset(ws->z80.ram + 0x1C00, 0, Z80_RAM_SIZE - 0x1C00);
    } else {
        ws->active = 0;
        return;
    }
    ym2612_reset(&ws->ym);
    psg_reset(&ws->psg);
    ws->z80.reset_line = 0;
    ws->z80.bus_req = 0;
    z80_reset(&ws->z80);
    ws->q_head = ws->q_tail = 0;
    ws->active = 1;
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
    g->tmss_locked = 0;
    g->frame_count = 0;
    g->audio_acc = 0.0;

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

/* ===== 68000 Memory Bus ===== */
u8 bus_read8(Genesis *g, u32 addr) {
    addr &= 0xFFFFFFu;

    /* Cartridge ROM (0x000000 - 0x3FFFFF) */
    if (addr < 0x400000u) {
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

    /* Gentle soft-clipper so simultaneous music + explosions + gunshots sound huge and clean */
    if (ml > 29000)      ml = 29000 + ((ml - 29000) >> 2);
    else if (ml < -29000) ml = -29000 + ((ml + 29000) >> 2);
    if (mr > 29000)      mr = 29000 + ((mr - 29000) >> 2);
    else if (mr < -29000) mr = -29000 + ((mr + 29000) >> 2);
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

/* ===== Deterministic Scanline Frame Execution ===== */
void genesis_run_frame(Genesis *g) {
    VDP *v = &g->vdp;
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

    v->odd_frame ^= 1u;
    g->frame_count++;
}
