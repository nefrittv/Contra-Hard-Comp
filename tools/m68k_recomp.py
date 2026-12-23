#!/usr/bin/env python3
"""
Static Motorola 68000 -> C Recompiler for Sega Genesis ROM (Mygame.gen -> PC x64)

Performs recursive-descent disassembly + jump-table discovery on the ROM,
emitting statically recompiled native C basic-block functions and an O(1)
dispatch table (g_recomp_lut) plus embedded ROM read-only data.
"""

import os
import sys
import struct
from collections import deque

ROM_MAX_SIZE = 2 * 1024 * 1024


class RomReader:
    def __init__(self, data: bytes):
        self.data = data
        self.size = len(data)

    def u16(self, addr: int) -> int:
        if addr < 0 or addr + 2 > self.size:
            return 0
        return (self.data[addr] << 8) | self.data[addr + 1]

    def s16(self, addr: int) -> int:
        v = self.u16(addr)
        return v - 0x10000 if v >= 0x8000 else v

    def u32(self, addr: int) -> int:
        if addr < 0 or addr + 4 > self.size:
            return 0
        return struct.unpack('>I', self.data[addr:addr + 4])[0]

    def s32(self, addr: int) -> int:
        v = self.u32(addr)
        return v - 0x100000000 if v >= 0x80000000 else v


def s8(v: int) -> int:
    v &= 0xFF
    return v - 0x100 if v >= 0x80 else v


def s16(v: int) -> int:
    v &= 0xFFFF
    return v - 0x10000 if v >= 0x8000 else v


class EAInfo:
    """Decoded 68000 Effective Address."""
    def __init__(self, mode, reg, ext_words, addr_expr, is_reg_d=False, is_reg_a=False,
                 is_imm=False, imm_val=0, pre_stmt="", post_stmt="", cyc_bw=0, cyc_l=0,
                 direct_target=None):
        self.mode = mode
        self.reg = reg
        self.ext_words = ext_words
        self.addr_expr = addr_expr
        self.is_reg_d = is_reg_d
        self.is_reg_a = is_reg_a
        self.is_imm = is_imm
        self.imm_val = imm_val
        self.pre_stmt = pre_stmt
        self.post_stmt = post_stmt
        self.cyc_bw = cyc_bw
        self.cyc_l = cyc_l
        self.direct_target = direct_target


def decode_ea(rom: RomReader, pc: int, mode: int, reg: int, sz: int, allow_imm=True, allow_pc=True, allow_a=True):
    """
    Decode EA at extension word position `pc`.
    sz: 1 (byte), 2 (word), 4 (long), 0 (control/address only like LEA/JMP)
    Returns (EAInfo, new_pc) or (None, pc) if invalid.
    """
    if mode == 0:  # Dn
        return EAInfo(mode, reg, 0, "", is_reg_d=True, cyc_bw=0, cyc_l=0), pc
    elif mode == 1:  # An
        if not allow_a or sz == 1:
            return None, pc
        return EAInfo(mode, reg, 0, "", is_reg_a=True, cyc_bw=0, cyc_l=0), pc
    elif mode == 2:  # (An)
        return EAInfo(mode, reg, 0, f"c->a[{reg}]", cyc_bw=4, cyc_l=8), pc
    elif mode == 3:  # (An)+
        step = 2 if (sz == 1 and reg == 7) else max(sz, 2 if sz == 0 else sz)
        if sz == 1 and reg != 7:
            step = 1
        return EAInfo(mode, reg, 0, f"c->a[{reg}]", post_stmt=f"c->a[{reg}] += {step}u;", cyc_bw=4, cyc_l=8), pc
    elif mode == 4:  # -(An)
        step = 2 if (sz == 1 and reg == 7) else max(sz, 2 if sz == 0 else sz)
        if sz == 1 and reg != 7:
            step = 1
        return EAInfo(mode, reg, 0, f"c->a[{reg}]", pre_stmt=f"c->a[{reg}] -= {step}u;", cyc_bw=6, cyc_l=10), pc
    elif mode == 5:  # (d16, An)
        if pc + 2 > rom.size:
            return None, pc
        disp = rom.s16(pc)
        return EAInfo(mode, reg, 1, f"(u32)(c->a[{reg}] + (u32)(s32)({disp}))", cyc_bw=8, cyc_l=12), pc + 2
    elif mode == 6:  # (d8, An, Xn)
        if pc + 2 > rom.size:
            return None, pc
        ext = rom.u16(pc)
        return EAInfo(mode, reg, 1, f"m68k_calc_index(c, c->a[{reg}], 0x{ext:04X}u)", cyc_bw=10, cyc_l=14), pc + 2
    elif mode == 7:
        if reg == 0:  # (xxx).W
            if pc + 2 > rom.size:
                return None, pc
            addr = rom.s16(pc) & 0xFFFFFFFF
            tgt = addr if addr < rom.size else None
            return EAInfo(mode, reg, 1, f"0x{addr:08X}u", cyc_bw=8, cyc_l=12, direct_target=tgt), pc + 2
        elif reg == 1:  # (xxx).L
            if pc + 4 > rom.size:
                return None, pc
            addr = rom.u32(pc)
            tgt = addr if addr < rom.size else None
            return EAInfo(mode, reg, 2, f"0x{addr:08X}u", cyc_bw=12, cyc_l=16, direct_target=tgt), pc + 4
        elif reg == 2:  # (d16, PC)
            if not allow_pc or pc + 2 > rom.size:
                return None, pc
            disp = rom.s16(pc)
            addr = (pc + disp) & 0xFFFFFF
            tgt = addr if addr < rom.size else None
            return EAInfo(mode, reg, 1, f"0x{addr:08X}u", cyc_bw=8, cyc_l=12, direct_target=tgt), pc + 2
        elif reg == 3:  # (d8, PC, Xn)
            if not allow_pc or pc + 2 > rom.size:
                return None, pc
            ext = rom.u16(pc)
            disp = s8(ext & 0xFF)
            base_tgt = (pc + disp) & 0xFFFFFF
            tgt = base_tgt if base_tgt < rom.size else None
            return EAInfo(mode, reg, 1, f"m68k_calc_index(c, 0x{pc:08X}u, 0x{ext:04X}u)", cyc_bw=10, cyc_l=14, direct_target=tgt), pc + 2
        elif reg == 4:  # #imm
            if not allow_imm:
                return None, pc
            if sz == 1:
                if pc + 2 > rom.size:
                    return None, pc
                val = rom.u16(pc) & 0xFF
                return EAInfo(mode, reg, 1, "", is_imm=True, imm_val=val, cyc_bw=4, cyc_l=8), pc + 2
            elif sz == 2:
                if pc + 2 > rom.size:
                    return None, pc
                val = rom.u16(pc)
                return EAInfo(mode, reg, 1, "", is_imm=True, imm_val=val, cyc_bw=4, cyc_l=8), pc + 2
            elif sz == 4:
                if pc + 4 > rom.size:
                    return None, pc
                val = rom.u32(pc)
                return EAInfo(mode, reg, 2, "", is_imm=True, imm_val=val, cyc_bw=8, cyc_l=8), pc + 4
    return None, pc


def ea_is_data_alterable(mode, reg):
    return mode in (0, 2, 3, 4, 5, 6) or (mode == 7 and reg in (0, 1))


def ea_is_mem_alterable(mode, reg):
    return mode in (2, 3, 4, 5, 6) or (mode == 7 and reg in (0, 1))


def ea_is_control(mode, reg):
    return mode in (2, 5, 6) or (mode == 7 and reg in (0, 1, 2, 3))


def emit_ea_read(ea: EAInfo, sz: int, var_name: str, addr_var: str = None):
    """Returns list of C lines to read EA into `var_name` (and optionally save address in `addr_var`)."""
    lines = []
    if ea.is_reg_d:
        if sz == 1:
            lines.append(f"u8 {var_name} = m68k_get_d8(c, {ea.reg});")
        elif sz == 2:
            lines.append(f"u16 {var_name} = m68k_get_d16(c, {ea.reg});")
        else:
            lines.append(f"u32 {var_name} = c->d[{ea.reg}];")
    elif ea.is_reg_a:
        if sz == 2:
            lines.append(f"u16 {var_name} = (u16)(c->a[{ea.reg}] & 0xFFFFu);")
        else:
            lines.append(f"u32 {var_name} = c->a[{ea.reg}];")
    elif ea.is_imm:
        if sz == 1:
            lines.append(f"u8 {var_name} = 0x{ea.imm_val:02X}u;")
        elif sz == 2:
            lines.append(f"u16 {var_name} = 0x{ea.imm_val:04X}u;")
        else:
            lines.append(f"u32 {var_name} = 0x{ea.imm_val:08X}u;")
    else:
        if ea.pre_stmt:
            lines.append(ea.pre_stmt)
        if addr_var:
            lines.append(f"u32 {addr_var} = {ea.addr_expr};")
            aexpr = addr_var
        else:
            aexpr = ea.addr_expr
        if sz == 1:
            lines.append(f"u8 {var_name} = bus_read8(g, {aexpr});")
        elif sz == 2:
            lines.append(f"u16 {var_name} = bus_read16(g, {aexpr});")
        else:
            lines.append(f"u32 {var_name} = bus_read32(g, {aexpr});")
        if ea.post_stmt:
            lines.append(ea.post_stmt)
    return lines


def emit_ea_write(ea: EAInfo, sz: int, val_expr: str, use_addr_var: str = None):
    """Returns list of C lines to write `val_expr` to EA."""
    lines = []
    if ea.is_reg_d:
        if sz == 1:
            lines.append(f"m68k_set_d8(c, {ea.reg}, (u8)({val_expr}));")
        elif sz == 2:
            lines.append(f"m68k_set_d16(c, {ea.reg}, (u16)({val_expr}));")
        else:
            lines.append(f"c->d[{ea.reg}] = (u32)({val_expr});")
    elif ea.is_reg_a:
        if sz == 2:
            lines.append(f"c->a[{ea.reg}] = (u32)(s32)(s16)(u16)({val_expr});")
        else:
            lines.append(f"c->a[{ea.reg}] = (u32)({val_expr});")
    else:
        if use_addr_var:
            aexpr = use_addr_var
        else:
            if ea.pre_stmt:
                lines.append(ea.pre_stmt)
            aexpr = ea.addr_expr
        if sz == 1:
            lines.append(f"bus_write8(g, {aexpr}, (u8)({val_expr}));")
        elif sz == 2:
            lines.append(f"bus_write16(g, {aexpr}, (u16)({val_expr}));")
        else:
            lines.append(f"bus_write32(g, {aexpr}, (u32)({val_expr}));")
        if not use_addr_var and ea.post_stmt:
            lines.append(ea.post_stmt)
    return lines


def decode_insn(rom: RomReader, pc: int):
    """
    Decode one 68000 instruction at `pc`.
    Returns dict:
      {
        'valid': bool,
        'pc': pc,
        'next_pc': int,
        'cycles': int,
        'code': [str, ...],        # C lines
        'terminates': bool,        # ends basic block (branch/jump/call/ret/irq/fallback)
        'branch_targets': [int],   # static code targets discovered
        'fallthrough': bool,       # whether execution can fall through to next_pc
        'data_targets': [int],     # potential LEA/pointer targets
        'fallback': bool,          # if True, delegate this single instruction to m68k_step_interp
      }
    """
    if pc < 0 or pc + 2 > rom.size or (pc & 1):
        return {'valid': False}

    op = rom.u16(pc)
    hi = (op >> 12) & 0xF
    cur = pc + 2

    def make_res(next_pc, cycles, code, terminates=False, targets=None, fallthrough=True, data_targets=None, fallback=False):
        return {
            'valid': True,
            'pc': pc,
            'next_pc': next_pc,
            'cycles': cycles,
            'code': code,
            'terminates': terminates,
            'branch_targets': targets or [],
            'fallthrough': fallthrough,
            'data_targets': data_targets or [],
            'fallback': fallback,
        }

    def fallback_insn(next_pc, terminates=True, fallthrough=False):
        return make_res(
            next_pc, 0,
            [
                f"c->pc = 0x{pc:06X}u;",
                "int _fc = m68k_step_interp(g);",
                "c->cycles -= _fc; c->total_cycles += (u64)_fc;",
                "return;",
            ],
            terminates=True, fallthrough=fallthrough, fallback=True
        )

    # ==================== Group 0: Immediate / Bit / MOVEP ====================
    if hi == 0x0:
        # Dynamic bit ops: 0000 rrr 1xx mmm rrr  (or MOVEP if mode == 1)
        if (op & 0x0100) != 0:
            mode = (op >> 3) & 7
            reg = op & 7
            dn = (op >> 9) & 7
            if mode == 1:  # MOVEP
                if cur + 2 > rom.size:
                    return {'valid': False}
                disp = rom.s16(cur)
                cur += 2
                # Delegate rare MOVEP to exact fallback (or inline)
                return fallback_insn(cur, terminates=True, fallthrough=True)
            bop = (op >> 6) & 3  # 0=BTST, 1=BCHG, 2=BCLR, 3=BSET
            if mode == 0:
                # Register target: modulo 32
                lines = [
                    f"u32 _bit = 1u << (c->d[{dn}] & 31u);",
                    f"if (c->d[{reg}] & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;",
                ]
                if bop == 1:
                    lines.append(f"c->d[{reg}] ^= _bit;")
                elif bop == 2:
                    lines.append(f"c->d[{reg}] &= ~_bit;")
                elif bop == 3:
                    lines.append(f"c->d[{reg}] |= _bit;")
                return make_res(cur, 6 if bop == 0 else 8, lines)
            else:
                if bop != 0 and not ea_is_data_alterable(mode, reg):
                    return {'valid': False}
                ea, cur2 = decode_ea(rom, cur, mode, reg, 1, allow_imm=(bop == 0), allow_pc=(bop == 0), allow_a=False)
                if ea is None:
                    return {'valid': False}
                lines = emit_ea_read(ea, 1, "_v", "_a")
                lines.append(f"u8 _bit = (u8)(1u << (c->d[{dn}] & 7u));")
                lines.append("if (_v & _bit) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;")
                if bop == 1:
                    lines.append("bus_write8(g, _a, (u8)(_v ^ _bit));")
                elif bop == 2:
                    lines.append("bus_write8(g, _a, (u8)(_v & ~_bit));")
                elif bop == 3:
                    lines.append("bus_write8(g, _a, (u8)(_v | _bit));")
                return make_res(cur2, (4 if bop == 0 else 8) + ea.cyc_bw, lines)

        # Static bit ops: 0000 1000 xx mmm rrr
        if (op & 0x0F00) == 0x0800:
            if cur + 2 > rom.size:
                return {'valid': False}
            bitnum = rom.u16(cur)
            cur += 2
            bop = (op >> 6) & 3
            mode = (op >> 3) & 7
            reg = op & 7
            if mode == 0:
                mask = 1 << (bitnum & 31)
                lines = [
                    f"if (c->d[{reg}] & 0x{mask:08X}u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;",
                ]
                if bop == 1:
                    lines.append(f"c->d[{reg}] ^= 0x{mask:08X}u;")
                elif bop == 2:
                    lines.append(f"c->d[{reg}] &= ~0x{mask:08X}u;")
                elif bop == 3:
                    lines.append(f"c->d[{reg}] |= 0x{mask:08X}u;")
                return make_res(cur, 10 if bop == 0 else 12, lines)
            else:
                if bop != 0 and not ea_is_data_alterable(mode, reg):
                    return {'valid': False}
                ea, cur2 = decode_ea(rom, cur, mode, reg, 1, allow_imm=False, allow_pc=(bop == 0), allow_a=False)
                if ea is None:
                    return {'valid': False}
                mask = 1 << (bitnum & 7)
                lines = emit_ea_read(ea, 1, "_v", "_a")
                lines.append(f"if (_v & 0x{mask:02X}u) c->sr &= (u16)~SR_Z; else c->sr |= SR_Z;")
                if bop == 1:
                    lines.append(f"bus_write8(g, _a, (u8)(_v ^ 0x{mask:02X}u));")
                elif bop == 2:
                    lines.append(f"bus_write8(g, _a, (u8)(_v & ~0x{mask:02X}u));")
                elif bop == 3:
                    lines.append(f"bus_write8(g, _a, (u8)(_v | 0x{mask:02X}u));")
                return make_res(cur2, (8 if bop == 0 else 12) + ea.cyc_bw, lines)

        # Immediate ALU: ORI(0), ANDI(2), SUBI(4), ADDI(6), EORI(A), CMPI(C)
        imm_kind = (op >> 8) & 0xF
        if imm_kind in (0x0, 0x2, 0x4, 0x6, 0xA, 0xC):
            sz_code = (op >> 6) & 3
            if sz_code == 3:
                return {'valid': False}
            sz = 1 << sz_code
            mode = (op >> 3) & 7
            reg = op & 7

            # Special CCR / SR immediate forms for ORI/ANDI/EORI
            if imm_kind in (0x0, 0x2, 0xA) and mode == 7 and reg == 4:
                if cur + 2 > rom.size:
                    return {'valid': False}
                imm = rom.u16(cur)
                cur += 2
                if sz == 1:  # CCR
                    im = imm & 0x1F
                    if imm_kind == 0x0:
                        lines = [f"c->sr |= 0x{im:02X}u;"]
                    elif imm_kind == 0x2:
                        lines = [f"c->sr = (u16)((c->sr & 0xFFE0u) | (c->sr & 0x{im:02X}u));"]
                    else:
                        lines = [f"c->sr ^= 0x{im:02X}u;"]
                    return make_res(cur, 20, lines)
                elif sz == 2:  # SR (privileged)
                    if imm_kind == 0x0:
                        lines = [f"m68k_set_sr(c, (u16)(c->sr | 0x{imm:04X}u));"]
                    elif imm_kind == 0x2:
                        lines = [f"m68k_set_sr(c, (u16)(c->sr & 0x{imm:04X}u));"]
                    else:
                        lines = [f"m68k_set_sr(c, (u16)(c->sr ^ 0x{imm:04X}u));"]
                    # SR change may enable interrupts -> terminate block cleanly so IRQ check runs
                    lines.append(f"c->pc = 0x{cur:06X}u;")
                    return make_res(cur, 20, lines, terminates=True, fallthrough=True)
                return {'valid': False}

            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            if sz == 4:
                if cur + 4 > rom.size:
                    return {'valid': False}
                imm = rom.u32(cur)
                cur += 4
            else:
                if cur + 2 > rom.size:
                    return {'valid': False}
                imm = rom.u16(cur) & (0xFF if sz == 1 else 0xFFFF)
                cur += 2

            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}

            lines = emit_ea_read(ea, sz, "_dst", "_a")
            bits = sz * 8
            if imm_kind == 0x0:  # ORI
                lines.append(f"u{bits} _r = (u{bits})(_dst | 0x{imm:X}u); m68k_set_nz{bits}(c, _r);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            elif imm_kind == 0x2:  # ANDI
                lines.append(f"u{bits} _r = (u{bits})(_dst & 0x{imm:X}u); m68k_set_nz{bits}(c, _r);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            elif imm_kind == 0xA:  # EORI
                lines.append(f"u{bits} _r = (u{bits})(_dst ^ 0x{imm:X}u); m68k_set_nz{bits}(c, _r);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            elif imm_kind == 0x4:  # SUBI
                lines.append(f"u{bits} _r = m68k_sub{bits}(c, (u{bits})0x{imm:X}u, _dst);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            elif imm_kind == 0x6:  # ADDI
                lines.append(f"u{bits} _r = m68k_add{bits}(c, (u{bits})0x{imm:X}u, _dst);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            elif imm_kind == 0xC:  # CMPI
                lines.append(f"m68k_cmp{bits}(c, (u{bits})0x{imm:X}u, _dst);")

            base_c = (8 if sz != 4 else 16) if ea.is_reg_d else ((12 if sz != 4 else 20) + (ea.cyc_l if sz == 4 else ea.cyc_bw))
            if imm_kind == 0xC:
                base_c = (8 if sz != 4 else 14) + (0 if ea.is_reg_d else (ea.cyc_l if sz == 4 else ea.cyc_bw))
            return make_res(cur2, base_c, lines)

        return {'valid': False}

    # ==================== Groups 1, 2, 3: MOVE / MOVEA ====================
    if hi in (0x1, 0x2, 0x3):
        sz = 1 if hi == 1 else (4 if hi == 2 else 2)
        bits = sz * 8
        src_mode = (op >> 3) & 7
        src_reg = op & 7
        dst_mode = (op >> 6) & 7
        dst_reg = (op >> 9) & 7

        if dst_mode == 1 and sz == 1:
            return {'valid': False}
        if dst_mode != 1 and not ea_is_data_alterable(dst_mode, dst_reg):
            return {'valid': False}

        src_ea, cur2 = decode_ea(rom, cur, src_mode, src_reg, sz, allow_imm=True, allow_pc=True, allow_a=(sz != 1))
        if src_ea is None:
            return {'valid': False}
        dst_ea, cur3 = decode_ea(rom, cur2, dst_mode, dst_reg, sz, allow_imm=False, allow_pc=False, allow_a=(sz != 1))
        if dst_ea is None:
            return {'valid': False}

        lines = emit_ea_read(src_ea, sz, "_v")
        if dst_mode == 1:  # MOVEA does not affect flags
            lines += emit_ea_write(dst_ea, sz, "_v")
        else:
            lines.append(f"m68k_set_nz{bits}(c, _v);")
            lines += emit_ea_write(dst_ea, sz, "_v")

        sc = src_ea.cyc_l if sz == 4 else src_ea.cyc_bw
        dc = dst_ea.cyc_l if sz == 4 else dst_ea.cyc_bw
        if dst_mode == 4:
            dc -= 2  # MOVE -(An) has no pre-dec penalty
        dt = []
        if sz == 4 and src_ea.is_imm and 0x200 <= src_ea.imm_val < rom.size and (src_ea.imm_val & 1) == 0:
            dt.append(src_ea.imm_val)
        elif src_ea.direct_target is not None:
            dt.append(src_ea.direct_target)
        return make_res(cur3, 4 + sc + dc, lines, data_targets=dt)

    # ==================== Group 4: Misc ====================
    if hi == 0x4:
        # LEA: 0100 rrr 111 mmm rrr
        if (op & 0x01C0) == 0x01C0:
            an = (op >> 9) & 7
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_control(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 0, allow_imm=False, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            dt = [ea.direct_target] if ea.direct_target is not None else []
            return make_res(cur2, ea.cyc_bw, [f"c->a[{an}] = {ea.addr_expr};"], data_targets=dt)

        # CHK.W: 0100 rrr 110 mmm rrr
        if (op & 0x01C0) == 0x0180:
            mode = (op >> 3) & 7
            reg = op & 7
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            return fallback_insn(cur2, terminates=True, fallthrough=True)

        # MOVE from SR: 0100 0000 11 mmm rrr
        if (op & 0xFFC0) == 0x40C0:
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_write(ea, 2, "c->sr")
            return make_res(cur2, (6 if ea.is_reg_d else 8 + ea.cyc_bw), lines)

        # MOVE to CCR: 0100 0100 11 mmm rrr
        if (op & 0xFFC0) == 0x44C0:
            mode = (op >> 3) & 7
            reg = op & 7
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, 2, "_v")
            lines.append("c->sr = (u16)((c->sr & 0xFFE0u) | (_v & 0x1Fu));")
            return make_res(cur2, 12 + ea.cyc_bw, lines)

        # MOVE to SR: 0100 0110 11 mmm rrr
        if (op & 0xFFC0) == 0x46C0:
            mode = (op >> 3) & 7
            reg = op & 7
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, 2, "_v")
            lines.append("m68k_set_sr(c, _v);")
            lines.append(f"c->pc = 0x{cur2:06X}u;")
            return make_res(cur2, 12 + ea.cyc_bw, lines, terminates=True, fallthrough=True)

        # NEGX(40), CLR(42), NEG(44), NOT(46)
        if (op & 0xF900) == 0x4000 and ((op >> 6) & 3) != 3:
            subop = (op >> 9) & 3  # 0=NEGX, 1=CLR, 2=NEG, 3=NOT
            sz = 1 << ((op >> 6) & 3)
            bits = sz * 8
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_v", "_a")
            if subop == 0:
                lines.append(f"u{bits} _r = m68k_negx{bits}(c, _v);")
            elif subop == 1:
                lines.append(f"u{bits} _r = 0; c->sr = (u16)((c->sr & ~(SR_N|SR_V|SR_C)) | SR_Z);")
            elif subop == 2:
                lines.append(f"u{bits} _r = m68k_neg{bits}(c, _v);")
            else:
                lines.append(f"u{bits} _r = (u{bits})(~_v); m68k_set_nz{bits}(c, _r);")
            lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            base_c = (4 if sz != 4 else 6) if ea.is_reg_d else ((8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw))
            return make_res(cur2, base_c, lines)

        # NBCD: 0100 1000 00 mmm rrr
        if (op & 0xFFC0) == 0x4800:
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 1, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, 1, "_v", "_a")
            lines.append("u8 _r = m68k_nbcd(c, _v);")
            lines += emit_ea_write(ea, 1, "_r", "_a" if not ea.is_reg_d else None)
            return make_res(cur2, (6 if ea.is_reg_d else 8 + ea.cyc_bw), lines)

        # SWAP: 0100 1000 0100 0rrr
        if (op & 0xFFF8) == 0x4840:
            r = op & 7
            lines = [
                f"u32 _r = (c->d[{r}] >> 16) | (c->d[{r}] << 16);",
                f"c->d[{r}] = _r; m68k_set_nz32(c, _r);",
            ]
            return make_res(cur, 4, lines)

        # PEA: 0100 1000 01 mmm rrr (mode != 0)
        if (op & 0xFFC0) == 0x4840:
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_control(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 0, allow_imm=False, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            dt = [ea.direct_target] if ea.direct_target is not None else []
            lines = [
                f"u32 _ea = {ea.addr_expr};",
                "c->a[7] -= 4u; bus_write32(g, c->a[7], _ea);",
            ]
            return make_res(cur2, 8 + ea.cyc_bw, lines, data_targets=dt)

        # EXT.W / EXT.L: 0100 1000 1000 0rrr / 0100 1000 1100 0rrr
        if (op & 0xFFF8) == 0x4880:
            r = op & 7
            lines = [
                f"u16 _r = (u16)(s16)(s8)(c->d[{r}] & 0xFFu);",
                f"m68k_set_d16(c, {r}, _r); m68k_set_nz16(c, _r);",
            ]
            return make_res(cur, 4, lines)
        if (op & 0xFFF8) == 0x48C0:
            r = op & 7
            lines = [
                f"u32 _r = (u32)(s32)(s16)(c->d[{r}] & 0xFFFFu);",
                f"c->d[{r}] = _r; m68k_set_nz32(c, _r);",
            ]
            return make_res(cur, 4, lines)

        # MOVEM: 0100 1d00 1s mmm rrr
        if (op & 0xFB80) == 0x4880:
            dr = (op >> 10) & 1  # 0=reg->mem, 1=mem->reg
            sz = 4 if ((op >> 6) & 1) else 2
            mode = (op >> 3) & 7
            reg = op & 7
            if cur + 2 > rom.size:
                return {'valid': False}
            mask = rom.u16(cur)
            cur += 2
            if dr == 0:
                if not (ea_is_control(mode, reg) and not (mode == 7 and reg in (2, 3))) and mode != 4:
                    return {'valid': False}
            else:
                if not ea_is_control(mode, reg) and mode != 3:
                    return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 0, allow_imm=False, allow_pc=(dr == 1), allow_a=False)
            if ea is None:
                return {'valid': False}

            lines = []
            cnt = bin(mask).count('1')
            if dr == 0:  # reg -> mem
                if mode == 4:  # -(An): bit 0 = A7 .. bit 15 = D0
                    lines.append(f"u32 _addr = c->a[{reg}];")
                    for b in range(16):
                        if mask & (1 << b):
                            idx = 15 - b
                            r_expr = f"c->a[{idx - 8}]" if idx >= 8 else f"c->d[{idx}]"
                            lines.append(f"_addr -= {sz}u;")
                            if sz == 2:
                                lines.append(f"bus_write16(g, _addr, (u16)({r_expr}));")
                            else:
                                lines.append(f"bus_write32(g, _addr, {r_expr});")
                    lines.append(f"c->a[{reg}] = _addr;")
                else:
                    lines.append(f"u32 _addr = {ea.addr_expr};")
                    for b in range(16):
                        if mask & (1 << b):
                            r_expr = f"c->a[{b - 8}]" if b >= 8 else f"c->d[{b}]"
                            if sz == 2:
                                lines.append(f"bus_write16(g, _addr, (u16)({r_expr}));")
                            else:
                                lines.append(f"bus_write32(g, _addr, {r_expr});")
                            lines.append(f"_addr += {sz}u;")
            else:  # mem -> reg
                if mode == 3:
                    lines.append(f"u32 _addr = c->a[{reg}];")
                else:
                    lines.append(f"u32 _addr = {ea.addr_expr};")
                for b in range(16):
                    if mask & (1 << b):
                        dst = f"c->a[{b - 8}]" if b >= 8 else f"c->d[{b}]"
                        if sz == 2:
                            lines.append(f"{dst} = (u32)(s32)(s16)bus_read16(g, _addr);")
                        else:
                            lines.append(f"{dst} = bus_read32(g, _addr);")
                        lines.append(f"_addr += {sz}u;")
                if mode == 3:
                    lines.append(f"c->a[{reg}] = _addr;")
            cyc = (8 if dr == 0 else 12) + ea.cyc_bw + cnt * (4 if sz == 2 else 8)
            return make_res(cur2, cyc, lines)

        # TST: 0100 1010 ss mmm rrr
        if (op & 0xFF00) == 0x4A00:
            sz_code = (op >> 6) & 3
            mode = (op >> 3) & 7
            reg = op & 7
            if sz_code == 3:
                if op == 0x4AFC:  # ILLEGAL
                    return fallback_insn(cur, terminates=True, fallthrough=False)
                # TAS: 0100 1010 11 mmm rrr
                if not ea_is_data_alterable(mode, reg):
                    return {'valid': False}
                ea, cur2 = decode_ea(rom, cur, mode, reg, 1, allow_imm=False, allow_pc=False, allow_a=False)
                if ea is None:
                    return {'valid': False}
                lines = emit_ea_read(ea, 1, "_v")
                lines.append("m68k_set_nz8(c, _v);")
                # On Genesis, TAS only writes back for Dn (bus quirk prevents writeback to mem!)
                if ea.is_reg_d:
                    lines.append(f"m68k_set_d8(c, {reg}, (u8)(_v | 0x80u));")
                return make_res(cur2, 4 if ea.is_reg_d else (14 + ea.cyc_bw), lines)
            sz = 1 << sz_code
            bits = sz * 8
            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_v")
            lines.append(f"m68k_set_nz{bits}(c, _v);")
            return make_res(cur2, 4 + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)

        # TRAP #v: 0100 1110 0100 vvvv
        if (op & 0xFFF0) == 0x4E40:
            return fallback_insn(cur, terminates=True, fallthrough=True)

        # LINK: 0100 1110 0101 0rrr
        if (op & 0xFFF8) == 0x4E50:
            if cur + 2 > rom.size:
                return {'valid': False}
            r = op & 7
            disp = rom.s16(cur)
            cur += 2
            lines = [
                f"c->a[7] -= 4u; bus_write32(g, c->a[7], c->a[{r}]);",
                f"c->a[{r}] = c->a[7]; c->a[7] += (u32)(s32)({disp});",
            ]
            return make_res(cur, 16, lines)

        # UNLK: 0100 1110 0101 1rrr
        if (op & 0xFFF8) == 0x4E58:
            r = op & 7
            lines = [
                f"c->a[7] = c->a[{r}];",
                f"c->a[{r}] = bus_read32(g, c->a[7]); c->a[7] += 4u;",
            ]
            return make_res(cur, 12, lines)

        # MOVE USP: 0100 1110 0110 drrr
        if (op & 0xFFF0) == 0x4E60:
            r = op & 7
            if op & 8:
                lines = [f"c->a[{r}] = c->usp;"]
            else:
                lines = [f"c->usp = c->a[{r}];"]
            return make_res(cur, 4, lines)

        # RESET / NOP / STOP / RTE / RTS / TRAPV / RTR
        if op == 0x4E70:  # RESET
            return make_res(cur, 132, [])
        if op == 0x4E71:  # NOP
            return make_res(cur, 4, [])
        if op == 0x4E72:  # STOP #imm
            if cur + 2 > rom.size:
                return {'valid': False}
            return fallback_insn(cur + 2, terminates=True, fallthrough=True)
        if op == 0x4E73:  # RTE
            lines = [
                "u16 _nsr = bus_read16(g, c->a[7]); c->a[7] += 2u;",
                "u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;",
                "m68k_set_sr(c, _nsr);",
                "c->pc = _npc;",
            ]
            return make_res(cur, 20, lines, terminates=True, fallthrough=False)
        if op == 0x4E75:  # RTS
            lines = [
                "u32 _npc = bus_read32(g, c->a[7]); c->a[7] += 4u;",
                "c->pc = _npc;",
            ]
            return make_res(cur, 16, lines, terminates=True, fallthrough=False)
        if op == 0x4E76:  # TRAPV
            return fallback_insn(cur, terminates=True, fallthrough=True)
        if op == 0x4E77:  # RTR
            lines = [
                "u16 _ccr = bus_read16(g, c->a[7]); c->a[7] += 2u;",
                "c->sr = (u16)((c->sr & 0xFFE0u) | (_ccr & 0x1Fu));",
                "c->pc = bus_read32(g, c->a[7]); c->a[7] += 4u;",
            ]
            return make_res(cur, 20, lines, terminates=True, fallthrough=False)

        # JSR / JMP: 0100 1110 10 mmm rrr / 0100 1110 11 mmm rrr
        if (op & 0xFF80) == 0x4E80:
            is_jmp = (op & 0x0040) != 0
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_control(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 0, allow_imm=False, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            targets = [ea.direct_target] if ea.direct_target is not None else []
            if is_jmp:
                lines = [f"c->pc = {ea.addr_expr};"]
                return make_res(cur2, 4 + ea.cyc_bw, lines, terminates=True, targets=targets, fallthrough=False)
            else:
                lines = [
                    f"u32 _tgt = {ea.addr_expr};",
                    f"c->a[7] -= 4u; bus_write32(g, c->a[7], 0x{cur2:06X}u);",
                    "c->pc = _tgt;",
                ]
                return make_res(cur2, 12 + ea.cyc_bw, lines, terminates=True, targets=targets, fallthrough=True)

        return {'valid': False}

    # ==================== Group 5: ADDQ / SUBQ / Scc / DBcc ====================
    if hi == 0x5:
        sz_code = (op >> 6) & 3
        mode = (op >> 3) & 7
        reg = op & 7
        if sz_code == 3:
            cc = (op >> 8) & 15
            if mode == 1:  # DBcc
                if cur + 2 > rom.size:
                    return {'valid': False}
                disp = rom.s16(cur)
                tgt = (cur + disp) & 0xFFFFFF
                cur2 = cur + 2
                lines = [
                    f"if (!m68k_cond(c, {cc})) {{",
                    f"    u16 _cnt = (u16)(m68k_get_d16(c, {reg}) - 1u);",
                    f"    m68k_set_d16(c, {reg}, _cnt);",
                    f"    if (_cnt != 0xFFFFu) {{ c->pc = 0x{tgt:06X}u; c->cycles -= 10; c->total_cycles += 10; return; }}",
                    f"    c->pc = 0x{cur2:06X}u; c->cycles -= 14; c->total_cycles += 14; return;",
                    f"}}",
                    f"c->pc = 0x{cur2:06X}u; c->cycles -= 12; c->total_cycles += 12; return;",
                ]
                tgts = [tgt] if tgt < rom.size else []
                return make_res(cur2, 0, lines, terminates=True, targets=tgts, fallthrough=True)
            else:  # Scc
                if not ea_is_data_alterable(mode, reg):
                    return {'valid': False}
                ea, cur2 = decode_ea(rom, cur, mode, reg, 1, allow_imm=False, allow_pc=False, allow_a=False)
                if ea is None:
                    return {'valid': False}
                lines = [f"u8 _sv = m68k_cond(c, {cc}) ? 0xFFu : 0x00u;"]
                lines += emit_ea_write(ea, 1, "_sv")
                return make_res(cur2, (6 if ea.is_reg_d else 8 + ea.cyc_bw), lines)
        else:  # ADDQ / SUBQ
            is_sub = (op & 0x0100) != 0
            sz = 1 << sz_code
            bits = sz * 8
            imm = (op >> 9) & 7
            if imm == 0:
                imm = 8
            if mode == 1:  # Address register: always 32-bit, no flags!
                if sz == 1:
                    return {'valid': False}
                op_ch = '-' if is_sub else '+'
                lines = [f"c->a[{reg}] {op_ch}= {imm}u;"]
                return make_res(cur, 8, lines)
            if not ea_is_data_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            fn = f"m68k_sub{bits}" if is_sub else f"m68k_add{bits}"
            lines = emit_ea_read(ea, sz, "_v", "_a")
            lines.append(f"u{bits} _r = {fn}(c, {imm}u, _v);")
            lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
            base_c = (4 if sz != 4 else 8) if ea.is_reg_d else ((8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw))
            return make_res(cur2, base_c, lines)

    # ==================== Group 6: Bcc / BRA / BSR ====================
    if hi == 0x6:
        cc = (op >> 8) & 15
        disp8 = s8(op & 0xFF)
        if disp8 == 0:
            if cur + 2 > rom.size:
                return {'valid': False}
            disp = rom.s16(cur)
            tgt = (cur + disp) & 0xFFFFFF
            cur2 = cur + 2
            nt_cyc = 12
        else:
            tgt = (cur + disp8) & 0xFFFFFF
            cur2 = cur
            nt_cyc = 8
        tgts = [tgt] if tgt < rom.size else []
        if cc == 0:  # BRA
            lines = [f"c->pc = 0x{tgt:06X}u;"]
            return make_res(cur2, 10, lines, terminates=True, targets=tgts, fallthrough=False)
        elif cc == 1:  # BSR
            lines = [
                f"c->a[7] -= 4u; bus_write32(g, c->a[7], 0x{cur2:06X}u);",
                f"c->pc = 0x{tgt:06X}u;",
            ]
            return make_res(cur2, 18, lines, terminates=True, targets=tgts, fallthrough=True)
        else:  # Bcc
            lines = [
                f"if (m68k_cond(c, {cc})) {{ c->pc = 0x{tgt:06X}u; c->cycles -= 10; c->total_cycles += 10; return; }}",
                f"c->pc = 0x{cur2:06X}u; c->cycles -= {nt_cyc}; c->total_cycles += {nt_cyc}; return;",
            ]
            return make_res(cur2, 0, lines, terminates=True, targets=tgts, fallthrough=True)

    # ==================== Group 7: MOVEQ ====================
    if hi == 0x7:
        if (op & 0x0100) != 0:
            return {'valid': False}
        dn = (op >> 9) & 7
        val = s8(op & 0xFF) & 0xFFFFFFFF
        lines = [f"c->d[{dn}] = 0x{val:08X}u; m68k_set_nz32(c, 0x{val:08X}u);"]
        return make_res(cur, 4, lines)

    # ==================== Group 8: OR / DIVU / DIVS / SBCD ====================
    if hi == 0x8:
        dn = (op >> 9) & 7
        opm = (op >> 6) & 7
        mode = (op >> 3) & 7
        reg = op & 7
        if opm in (3, 7):  # DIVU / DIVS
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            fn = "m68k_divu" if opm == 3 else "m68k_divs"
            lines = emit_ea_read(ea, 2, "_dvr")
            lines.append(f"c->pc = 0x{cur2:06X}u;")
            lines.append(f"if ({fn}(g, c, {dn}, _dvr)) {{ c->cycles -= 38; c->total_cycles += 38; return; }}")
            cyc = (140 if opm == 3 else 158) + ea.cyc_bw
            return make_res(cur2, cyc, lines, terminates=False, fallthrough=True)
        if opm == 4 and mode in (0, 1):  # SBCD
            if mode == 0:
                lines = [f"m68k_set_d8(c, {dn}, m68k_sbcd(c, m68k_get_d8(c, {reg}), m68k_get_d8(c, {dn})));"]
                return make_res(cur, 6, lines)
            else:
                step_s = 2 if reg == 7 else 1
                step_d = 2 if dn == 7 else 1
                lines = [
                    f"c->a[{reg}] -= {step_s}u; u8 _s = bus_read8(g, c->a[{reg}]);",
                    f"c->a[{dn}] -= {step_d}u; u8 _d = bus_read8(g, c->a[{dn}]);",
                    f"bus_write8(g, c->a[{dn}], m68k_sbcd(c, _s, _d));",
                ]
                return make_res(cur, 18, lines)
        if opm in (0, 1, 2):  # OR <ea>, Dn
            sz = 1 << opm
            bits = sz * 8
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_s")
            lines.append(f"u{bits} _r = (u{bits})(m68k_get_d{bits}(c, {dn}) | _s); m68k_set_d{bits}(c, {dn}, _r); m68k_set_nz{bits}(c, _r);")
            return make_res(cur2, (4 if sz != 4 else 8) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (4, 5, 6):  # OR Dn, <ea>
            sz = 1 << (opm - 4)
            bits = sz * 8
            if not ea_is_mem_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_d", "_a")
            lines.append(f"u{bits} _r = (u{bits})(_d | m68k_get_d{bits}(c, {dn})); m68k_set_nz{bits}(c, _r);")
            lines += emit_ea_write(ea, sz, "_r", "_a")
            return make_res(cur2, (8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        return {'valid': False}

    # ==================== Group 9 & D: SUB / SUBX / SUBA & ADD / ADDX / ADDA ====================
    if hi in (0x9, 0xD):
        is_add = (hi == 0xD)
        dn = (op >> 9) & 7
        opm = (op >> 6) & 7
        mode = (op >> 3) & 7
        reg = op & 7
        if opm in (3, 7):  # SUBA / ADDA
            sz = 2 if opm == 3 else 4
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=True)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_s")
            op_ch = '+' if is_add else '-'
            if sz == 2:
                lines.append(f"c->a[{dn}] {op_ch}= (u32)(s32)(s16)_s;")
            else:
                lines.append(f"c->a[{dn}] {op_ch}= _s;")
            return make_res(cur2, (8 if sz == 2 else 6) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (4, 5, 6) and mode in (0, 1):  # SUBX / ADDX
            sz = 1 << (opm - 4)
            bits = sz * 8
            fn = f"m68k_addx{bits}" if is_add else f"m68k_subx{bits}"
            if mode == 0:
                lines = [f"m68k_set_d{bits}(c, {dn}, {fn}(c, m68k_get_d{bits}(c, {reg}), m68k_get_d{bits}(c, {dn})));"]
                return make_res(cur, 4 if sz != 4 else 8, lines)
            else:
                step_s = 2 if (sz == 1 and reg == 7) else sz
                step_d = 2 if (sz == 1 and dn == 7) else sz
                lines = [
                    f"c->a[{reg}] -= {step_s}u; u{bits} _s = bus_read{bits}(g, c->a[{reg}]);",
                    f"c->a[{dn}] -= {step_d}u; u{bits} _d = bus_read{bits}(g, c->a[{dn}]);",
                    f"bus_write{bits}(g, c->a[{dn}], {fn}(c, _s, _d));",
                ]
                return make_res(cur, 18 if sz != 4 else 30, lines)
        if opm in (0, 1, 2):  # SUB/ADD <ea>, Dn
            sz = 1 << opm
            bits = sz * 8
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=(sz != 1))
            if ea is None:
                return {'valid': False}
            fn = f"m68k_add{bits}" if is_add else f"m68k_sub{bits}"
            lines = emit_ea_read(ea, sz, "_s")
            lines.append(f"m68k_set_d{bits}(c, {dn}, {fn}(c, _s, m68k_get_d{bits}(c, {dn})));")
            return make_res(cur2, (4 if sz != 4 else 8) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (4, 5, 6):  # SUB/ADD Dn, <ea>
            sz = 1 << (opm - 4)
            bits = sz * 8
            if not ea_is_mem_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            fn = f"m68k_add{bits}" if is_add else f"m68k_sub{bits}"
            lines = emit_ea_read(ea, sz, "_d", "_a")
            lines.append(f"u{bits} _r = {fn}(c, m68k_get_d{bits}(c, {dn}), _d);")
            lines += emit_ea_write(ea, sz, "_r", "_a")
            return make_res(cur2, (8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        return {'valid': False}

    # ==================== Group B: CMP / CMPA / CMPM / EOR ====================
    if hi == 0xB:
        dn = (op >> 9) & 7
        opm = (op >> 6) & 7
        mode = (op >> 3) & 7
        reg = op & 7
        if opm in (3, 7):  # CMPA
            sz = 2 if opm == 3 else 4
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=True)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_s")
            if sz == 2:
                lines.append(f"m68k_cmp32(c, (u32)(s32)(s16)_s, c->a[{dn}]);")
            else:
                lines.append(f"m68k_cmp32(c, _s, c->a[{dn}]);")
            return make_res(cur2, 6 + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (0, 1, 2):  # CMP <ea>, Dn
            sz = 1 << opm
            bits = sz * 8
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=(sz != 1))
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_s")
            lines.append(f"m68k_cmp{bits}(c, _s, m68k_get_d{bits}(c, {dn}));")
            return make_res(cur2, (4 if sz != 4 else 6) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (4, 5, 6):
            sz = 1 << (opm - 4)
            bits = sz * 8
            if mode == 1:  # CMPM (Ay)+, (Ax)+
                step_s = 2 if (sz == 1 and reg == 7) else sz
                step_d = 2 if (sz == 1 and dn == 7) else sz
                lines = [
                    f"u{bits} _s = bus_read{bits}(g, c->a[{reg}]); c->a[{reg}] += {step_s}u;",
                    f"u{bits} _d = bus_read{bits}(g, c->a[{dn}]); c->a[{dn}] += {step_d}u;",
                    f"m68k_cmp{bits}(c, _s, _d);",
                ]
                return make_res(cur, 12 if sz != 4 else 20, lines)
            else:  # EOR Dn, <ea>
                if not ea_is_data_alterable(mode, reg):
                    return {'valid': False}
                ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
                if ea is None:
                    return {'valid': False}
                lines = emit_ea_read(ea, sz, "_d", "_a")
                lines.append(f"u{bits} _r = (u{bits})(_d ^ m68k_get_d{bits}(c, {dn})); m68k_set_nz{bits}(c, _r);")
                lines += emit_ea_write(ea, sz, "_r", "_a" if not ea.is_reg_d else None)
                base_c = (4 if sz != 4 else 8) if ea.is_reg_d else ((8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw))
                return make_res(cur2, base_c, lines)
        return {'valid': False}

    # ==================== Group C: AND / MULU / MULS / ABCD / EXG ====================
    if hi == 0xC:
        dn = (op >> 9) & 7
        opm = (op >> 6) & 7
        mode = (op >> 3) & 7
        reg = op & 7
        if opm in (3, 7):  # MULU / MULS
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            fn = "m68k_mulu" if opm == 3 else "m68k_muls"
            lines = emit_ea_read(ea, 2, "_s")
            lines.append(f"c->d[{dn}] = {fn}(c, _s, m68k_get_d16(c, {dn}));")
            return make_res(cur2, 54 + ea.cyc_bw, lines)
        if opm == 4 and mode in (0, 1):  # ABCD
            if mode == 0:
                lines = [f"m68k_set_d8(c, {dn}, m68k_abcd(c, m68k_get_d8(c, {reg}), m68k_get_d8(c, {dn})));"]
                return make_res(cur, 6, lines)
            else:
                step_s = 2 if reg == 7 else 1
                step_d = 2 if dn == 7 else 1
                lines = [
                    f"c->a[{reg}] -= {step_s}u; u8 _s = bus_read8(g, c->a[{reg}]);",
                    f"c->a[{dn}] -= {step_d}u; u8 _d = bus_read8(g, c->a[{dn}]);",
                    f"bus_write8(g, c->a[{dn}], m68k_abcd(c, _s, _d));",
                ]
                return make_res(cur, 18, lines)
        if opm == 5 and mode == 0:  # EXG Dx, Dy
            lines = [f"u32 _t = c->d[{dn}]; c->d[{dn}] = c->d[{reg}]; c->d[{reg}] = _t;"]
            return make_res(cur, 6, lines)
        if opm == 5 and mode == 1:  # EXG Ax, Ay
            lines = [f"u32 _t = c->a[{dn}]; c->a[{dn}] = c->a[{reg}]; c->a[{reg}] = _t;"]
            return make_res(cur, 6, lines)
        if opm == 6 and mode == 1:  # EXG Dx, Ay
            lines = [f"u32 _t = c->d[{dn}]; c->d[{dn}] = c->a[{reg}]; c->a[{reg}] = _t;"]
            return make_res(cur, 6, lines)
        if opm in (0, 1, 2):  # AND <ea>, Dn
            sz = 1 << opm
            bits = sz * 8
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=True, allow_pc=True, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_s")
            lines.append(f"u{bits} _r = (u{bits})(m68k_get_d{bits}(c, {dn}) & _s); m68k_set_d{bits}(c, {dn}, _r); m68k_set_nz{bits}(c, _r);")
            return make_res(cur2, (4 if sz != 4 else 8) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        if opm in (4, 5, 6):  # AND Dn, <ea>
            sz = 1 << (opm - 4)
            bits = sz * 8
            if not ea_is_mem_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, sz, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, sz, "_d", "_a")
            lines.append(f"u{bits} _r = (u{bits})(_d & m68k_get_d{bits}(c, {dn})); m68k_set_nz{bits}(c, _r);")
            lines += emit_ea_write(ea, sz, "_r", "_a")
            return make_res(cur2, (8 if sz != 4 else 12) + (ea.cyc_l if sz == 4 else ea.cyc_bw), lines)
        return {'valid': False}

    # ==================== Group E: Shifts & Rotates ====================
    if hi == 0xE:
        sz_code = (op >> 6) & 3
        dr = (op >> 8) & 1  # 0=right, 1=left
        if sz_code == 3:  # Memory shift/rotate by 1 (word)
            stype = (op >> 9) & 3
            if (op & 0x0800) != 0:
                return {'valid': False}
            mode = (op >> 3) & 7
            reg = op & 7
            if not ea_is_mem_alterable(mode, reg):
                return {'valid': False}
            ea, cur2 = decode_ea(rom, cur, mode, reg, 2, allow_imm=False, allow_pc=False, allow_a=False)
            if ea is None:
                return {'valid': False}
            lines = emit_ea_read(ea, 2, "_v", "_a")
            lines.append(f"u16 _r = (u16)m68k_shift_op(c, {stype}, {dr}, 16, _v, 1u);")
            lines += emit_ea_write(ea, 2, "_r", "_a")
            return make_res(cur2, 8 + ea.cyc_bw, lines)
        else:
            sz = 1 << sz_code
            bits = sz * 8
            ir = (op >> 5) & 1  # 0=imm, 1=Dn
            stype = (op >> 3) & 3
            reg = op & 7
            cnt_f = (op >> 9) & 7
            if ir == 0:
                cnt_val = 8 if cnt_f == 0 else cnt_f
                cnt_expr = f"{cnt_val}u"
                cyc = (6 if sz != 4 else 8) + 2 * cnt_val
            else:
                cnt_expr = f"(c->d[{cnt_f}] & 63u)"
                cyc = (8 if sz != 4 else 10)
            lines = [
                f"u{bits} _r = (u{bits})m68k_shift_op(c, {stype}, {dr}, {bits}, m68k_get_d{bits}(c, {reg}), {cnt_expr});",
                f"m68k_set_d{bits}(c, {reg}, _r);",
            ]
            return make_res(cur, cyc, lines)

    # Line A / Line F are exceptions on Genesis
    return {'valid': False}


def discover_and_recompile(rom_path: str, out_dir: str, extra_entries=None):
    with open(rom_path, 'rb') as f:
        rom_bytes = f.read()
    rom = RomReader(rom_bytes)
    print(f"Loaded ROM: {rom_path} ({rom.size} bytes)")

    # 1. Seed entry points from 68000 vector table
    seeds = set()
    for i in range(1, 64):
        vec = rom.u32(i * 4)
        if 0x200 <= vec < rom.size and (vec & 1) == 0:
            seeds.add(vec)
    if extra_entries:
        for e in extra_entries:
            if 0x200 <= e < rom.size and (e & 1) == 0:
                seeds.add(e)

    # Also scan ROM for common Genesis jump-table / function-pointer patterns
    # e.g., 4EB9/4EF9/4E75 followed by pointer tables, or PC-relative jump tables
    # We'll discover PC-relative jump tables during recursive descent too!
    visited_insns = {}   # pc -> decoded insn dict
    block_starts = set(seeds)
    worklist = deque(sorted(seeds))
    data_refs = set()
    jump_tables_found = 0

    def enqueue(addr):
        if 0x200 <= addr < rom.size and (addr & 1) == 0:
            block_starts.add(addr)
            if addr not in visited_insns:
                worklist.append(addr)

    # Pass 1: Recursive descent
    while worklist:
        pc = worklist.popleft()
        while pc not in visited_insns and 0x200 <= pc < rom.size and (pc & 1) == 0:
            ins = decode_insn(rom, pc)
            if not ins['valid']:
                break
            visited_insns[pc] = ins
            for dt in ins['data_targets']:
                if 0x200 <= dt < rom.size and (dt & 1) == 0:
                    data_refs.add(dt)
            for t in ins['branch_targets']:
                enqueue(t)
            if ins['terminates']:
                if ins['fallthrough']:
                    enqueue(ins['next_pc'])
                break
            pc = ins['next_pc']

    # Pass 2: Detect 68k jump tables!
    # Pattern A: JMP (d8, PC, Xn) preceded by ADD/MOVE.W table(PC,Dn), Dn -> table of signed 16-bit offsets
    # Pattern B: Pointer tables referenced by LEA / MOVEA.L #table, An containing valid ROM addresses
    # Let's check all JMP (d8, PC, Xn) and JMP (An) sites and nearby ROM pointer tables
    def looks_like_code(addr):
        if addr < 0x200 or addr + 4 > rom.size or (addr & 1):
            return False
        op0 = rom.u16(addr)
        # Common 68k function/handler start opcodes (MOVEM, MOVE, LEA, TST, CMP, CLR, SUBQ, ADDQ, MOVEQ, BSR, JSR, BRA, Bcc, LINK, BTST)
        if op0 in (0x0000, 0xFFFF):
            return False
        ins = decode_insn(rom, addr)
        if not ins['valid']:
            return False
        ins2 = decode_insn(rom, ins['next_pc'])
        return ins2['valid']

    # Check word-offset jump tables immediately following JMP d8(PC, Xn) (opcode 4EFB)
    for pc, ins in list(visited_insns.items()):
        op = rom.u16(pc)
        if op == 0x4EFB:  # JMP (d8, PC, Xn)
            ext = rom.u16(pc + 2)
            disp = s8(ext & 0xFF)
            table_base = (pc + 2 + disp) & 0xFFFFFF
            # If table_base is right after the JMP instruction, scan 2-byte/4-byte branch instructions or word offsets
            if 0x200 <= table_base < rom.size:
                # Try 2-byte BRA.S or 4-byte BRA.W / JMP entries
                for off in range(0, 256, 2):
                    ea = table_base + off
                    if ea + 2 > rom.size:
                        break
                    w = rom.u16(ea)
                    if (w & 0xFF00) == 0x6000:  # BRA
                        enqueue(ea)
                    elif w == 0x4EF9:  # JMP abs.l
                        enqueue(ea)
                    elif off < 64 and looks_like_code(ea):
                        pass
                    else:
                        break
                jump_tables_found += 1

    # Check 32-bit ROM pointer tables referenced via data_refs
    extra_from_tables = 0
    for ref in sorted(data_refs):
        # Check if ref points to a contiguous table of 32-bit ROM code addresses
        valid_ptrs = []
        for idx in range(128):
            a = ref + idx * 4
            if a + 4 > rom.size:
                break
            v = rom.u32(a)
            if 0x200 <= v < rom.size and (v & 1) == 0 and looks_like_code(v):
                valid_ptrs.append(v)
            else:
                break
        if len(valid_ptrs) >= 2:
            for p in valid_ptrs:
                if p not in visited_insns:
                    extra_from_tables += 1
                    enqueue(p)
            jump_tables_found += 1
        elif ref < 0x080000 and looks_like_code(ref):
            if ref not in visited_insns:
                extra_from_tables += 1
                enqueue(ref)

        # Also check 16-bit signed relative offset tables (table[i] + ref -> code)
        if len(valid_ptrs) < 2:
            rel_ptrs = []
            for idx in range(64):
                a = ref + idx * 2
                if a + 2 > rom.size:
                    break
                d = rom.s16(a)
                if d == 0 or (d & 1) != 0:
                    break
                tgt = ref + d
                if 0x200 <= tgt < rom.size and looks_like_code(tgt):
                    rel_ptrs.append(tgt)
                else:
                    break
            if len(rel_ptrs) >= 3:
                for p in rel_ptrs:
                    if p not in visited_insns:
                        extra_from_tables += 1
                        enqueue(p)
                jump_tables_found += 1

    # Drain newly discovered targets recursively (iterative fixed-point up to 12 passes!)
    for _pass in range(12):
        new_data_refs = set()
        added_any = False
        while worklist:
            pc = worklist.popleft()
            while pc not in visited_insns and 0x200 <= pc < rom.size and (pc & 1) == 0:
                ins = decode_insn(rom, pc)
                if not ins['valid']:
                    break
                visited_insns[pc] = ins
                added_any = True
                for dt in ins['data_targets']:
                    if 0x200 <= dt < rom.size and (dt & 1) == 0 and dt not in data_refs:
                        data_refs.add(dt)
                        new_data_refs.add(dt)
                for t in ins['branch_targets']:
                    enqueue(t)
                if ins['terminates']:
                    if ins['fallthrough']:
                        enqueue(ins['next_pc'])
                    break
                pc = ins['next_pc']
        # Inspect new data refs: could be a direct function pointer (from MOVE.L #func, ...) or a table!
        for ref in sorted(new_data_refs):
            # Check if ref itself is a pointer table of 32-bit code addresses
            valid_ptrs = []
            for idx in range(256):
                a = ref + idx * 4
                if a + 4 > rom.size:
                    break
                v = rom.u32(a)
                if 0x200 <= v < 0x090000 and (v & 1) == 0 and looks_like_code(v):
                    valid_ptrs.append(v)
                else:
                    break
            if len(valid_ptrs) >= 2:
                for p in valid_ptrs:
                    if p not in visited_insns:
                        extra_from_tables += 1
                        enqueue(p)
                jump_tables_found += 1
            elif ref < 0x080000 and looks_like_code(ref):
                # Direct function pointer stored via MOVE.L #func, obj->update_fn!
                if ref not in visited_insns:
                    extra_from_tables += 1
                    enqueue(ref)
            # Also check 16-bit relative jump tables
            rel_ptrs = []
            for idx in range(128):
                a = ref + idx * 2
                if a + 2 > rom.size:
                    break
                d = rom.s16(a)
                if d == 0 or (d & 1) != 0:
                    break
                tgt = ref + d
                if 0x200 <= tgt < 0x090000 and looks_like_code(tgt):
                    rel_ptrs.append(tgt)
                else:
                    break
            if len(rel_ptrs) >= 3:
                for p in rel_ptrs:
                    if p not in visited_insns:
                        extra_from_tables += 1
                        enqueue(p)
                jump_tables_found += 1
        if not added_any and not worklist:
            break

    # Build basic blocks: any address in block_starts that is also in visited_insns
    valid_starts = sorted(a for a in block_starts if a in visited_insns)
    start_set = set(valid_starts)
    blocks = []  # list of (start_pc, [ins, ...])

    for spc in valid_starts:
        insns = []
        pc = spc
        while pc in visited_insns:
            if pc != spc and pc in start_set:
                break
            ins = visited_insns[pc]
            insns.append(ins)
            if ins['terminates']:
                break
            pc = ins['next_pc']
            if len(insns) >= 128:  # keep basic blocks reasonably bounded for IRQ granularity
                break
        if insns:
            blocks.append((spc, insns))

    print(f"Discovered {len(visited_insns)} instructions in {len(blocks)} static basic blocks "
          f"(jump tables: {jump_tables_found}, table targets: {extra_from_tables})")

    os.makedirs(out_dir, exist_ok=True)

    # Clean old generated chunks
    for fn in os.listdir(out_dir):
        if fn.startswith("rom_recomp_") and fn.endswith(".c"):
            os.remove(os.path.join(out_dir, fn))

    # Note: Do NOT embed copyrighted ROM data into C source; ROM is loaded externally at runtime.
    import zlib
    rom_crc = zlib.crc32(rom_bytes) & 0xFFFFFFFF
    old_rom_c = os.path.join(out_dir, "rom_data.c")
    if os.path.exists(old_rom_c):
        os.remove(old_rom_c)

    # 3. Emit statically recompiled C blocks split into NUM_CHUNKS files
    NUM_CHUNKS = 8
    chunk_size = (len(blocks) + NUM_CHUNKS - 1) // NUM_CHUNKS if blocks else 1
    decls = []

    for ci in range(NUM_CHUNKS):
        sub = blocks[ci * chunk_size:(ci + 1) * chunk_size]
        if not sub:
            continue
        cpath = os.path.join(out_dir, f"rom_recomp_{ci:02d}.c")
        with open(cpath, 'w', encoding='ascii') as f:
            f.write('#include "../genesis.h"\n')
            f.write('#include "../m68k_ops.h"\n\n')
            f.write('#ifdef _MSC_VER\n#pragma warning(disable: 4100 4189 4244 4146)\n#endif\n\n')
            for spc, insns in sub:
                fname = f"recomp_{spc:06X}"
                decls.append((spc, fname))
                f.write(f"void {fname}(Genesis *g) {{\n")
                f.write("    M68K *c = &g->cpu;\n")
                f.write("    c->recomp_blocks_hit++;\n")
                acc_cyc = 0
                ended = False
                for ins in insns:
                    if ins['fallback']:
                        if acc_cyc > 0:
                            f.write(f"    c->cycles -= {acc_cyc}; c->total_cycles += {acc_cyc}ull;\n")
                            acc_cyc = 0
                        for ln in ins['code']:
                            f.write(f"    {ln}\n")
                        ended = True
                        break
                    if ins['terminates'] and ins['cycles'] == 0:
                        # Conditional branch that accounts for its own taken/not-taken cycles & returns
                        if acc_cyc > 0:
                            f.write(f"    c->cycles -= {acc_cyc}; c->total_cycles += {acc_cyc}ull;\n")
                            acc_cyc = 0
                        f.write(f"    {{ /* 0x{ins['pc']:06X} */\n")
                        for ln in ins['code']:
                            f.write(f"        {ln}\n")
                        f.write("    }\n")
                        ended = True
                        break
                    acc_cyc += ins['cycles']
                    if ins['code']:
                        f.write(f"    {{ /* 0x{ins['pc']:06X} */\n")
                        for ln in ins['code']:
                            f.write(f"        {ln}\n")
                        f.write("    }\n")
                    if ins['terminates']:
                        f.write(f"    c->cycles -= {acc_cyc}; c->total_cycles += {acc_cyc}ull;\n")
                        ended = True
                        break
                if not ended:
                    last_next = insns[-1]['next_pc']
                    f.write(f"    c->pc = 0x{last_next:06X}u;\n")
                    if acc_cyc > 0:
                        f.write(f"    c->cycles -= {acc_cyc}; c->total_cycles += {acc_cyc}ull;\n")
                f.write("}\n\n")
        print(f"Wrote {cpath} ({len(sub)} blocks)")

    # 4. Emit dispatch LUT (src/gen/recomp_lut.c)
    lut_path = os.path.join(out_dir, "recomp_lut.c")
    with open(lut_path, 'w', encoding='ascii') as f:
        f.write('#include "../m68k.h"\n\n')
        for _, fname in decls:
            f.write(f"extern void {fname}(Genesis *g);\n")
        f.write(f'\nconst u32 g_recomp_rom_crc32 = 0x{rom_crc:08X}u;\n')
        f.write('\nconst m68k_recomp_fn g_recomp_lut[RECOMP_LUT_MAX_SIZE / 2] = {\n')
        for spc, fname in decls:
            f.write(f"    [0x{spc >> 1:05X}] = {fname},\n")
        f.write('};\n')
    print(f"Wrote {lut_path} ({len(decls)} LUT entries, target ROM CRC32=0x{rom_crc:08X})")


if __name__ == '__main__':
    rom_path = sys.argv[1] if len(sys.argv) > 1 else r"D:\Mygame.gen"
    out_dir = sys.argv[2] if len(sys.argv) > 2 else r"D:\MygamePC\src\gen"
    extra = []
    if len(sys.argv) > 3 and os.path.exists(sys.argv[3]):
        with open(sys.argv[3], 'r') as ef:
            for line in ef:
                line = line.strip()
                if line:
                    extra.append(int(line, 16))
    discover_and_recompile(rom_path, out_dir, extra)
