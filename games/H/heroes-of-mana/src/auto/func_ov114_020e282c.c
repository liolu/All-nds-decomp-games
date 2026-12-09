/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *tp);
void func_020037e8(s32);
void func_02003914(void);
void BGM_Fade(s32);
s32 func_0201509c(void *);
void func_02015130(void *);
s32 func_ov114_020e2438(s32 x, s32 y, s32 a, s32 b, s32 c, s32 d);
void func_ov114_020e2578(s32, s32);
void func_ov114_020e261c(s32, s32);
void func_ov114_020e2688(void);
s32 func_ov114_020e2734(s32);
void func_ov114_020e3df0(TPData *);
s32 func_ov114_020e4300(s32);
void func_ov114_020e4b40(void);
void func_ov114_020e4e38(void);
void func_ov114_020e4ee4(void);
s32 func_ov114_020e51d8(s32);

typedef struct {
    u8 pad[0x514];
    union {
        u32 raw;
        struct {
            u32 b0 : 8;
            u32 b8 : 1;
            u32 b9 : 1;
            u32 b10 : 1;
            u32 b11 : 1;
            u32 b12 : 1;
            u32 b13 : 8;
            u32 b21 : 1;
            u32 b22 : 1;
            u32 b23 : 9;
        };
    };
    u32 s0 : 8;
    u32 s8 : 8;
    u32 s16 : 8;
    u32 s24 : 8;
    u8 u51c;
    u8 u51d;
    u8 pad2[6];
    u32 t0 : 8;
    u32 t8 : 24;
} Menu;

typedef struct {
    u8 pad[0x1e];
    s16 h1e;
    u8 pad2[2];
    s16 lo : 8;
    s16 hi : 8;
} Cur;

typedef struct {
    u32 w0;
    u32 w4lo : 24;
    u32 kind : 8;
    u32 w8;
    u32 wc;
} Ent;

typedef struct {
    u8 pad[0x108c];
    u32 lo : 29;
    u32 sel : 2;
    u32 hi : 1;
} Sys2;

typedef struct {
    u8 pad[0x2c];
    Sys2 *p2c;
} Sys;

extern Sys *data_0203673c;
extern s32 data_ov114_020e610c[];
extern Ent data_ov114_020e6118[];
extern Menu data_ov114_020e6148;
extern Cur data_ov114_020e6648;

s32 func_ov114_020e282c(void) {
    u8 buf[8];
    TPData tp;
    s32 sel;
    s32 rep;
    s32 held;
    s32 first;
    u32 t;

    if (func_0201509c(buf) != 0) {
        func_02015130(buf);
    }
    first = 1;
    held  = 0;
    rep   = 0x10;
    for (;;) {
        func_ov114_020e2688();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 8) && first == 0) {
            func_020037e8(0x66);
            if (data_ov114_020e6148.b13 == 1) {
                return 0;
            }
            func_ov114_020e261c(-0x10, 3);
            data_ov114_020e6148.b13 = 1;
            func_ov114_020e4b40();
            func_ov114_020e2578(-0x10, 3);
        } else {
            first = 0;
        }
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (held == 0) {
                    if (rep > 0) {
                        held = 1;
                        rep--;
                    } else {
                        held = 0;
                    }
                    data_ov114_020e6148.s0 = 0xf;
                    sel = func_ov114_020e2438(tp.x, tp.y, 0, 0xf, data_ov114_020e6148.b8, data_ov114_020e6148.b13);
                    switch (sel) {
                        case 4:
                        case 5:
                            func_020037e8(0x68);
                            rep = 0xffff;
                            data_ov114_020e6148.raw =
                                (data_ov114_020e6148.raw & ~0x100) |
                                ((u32) ((((u32) (data_ov114_020e6148.raw << 23) >> 31) + 1) << 31) >> 23);
                            break;
                        case 3:
                            data_ov114_020e6148.b11 = 1;
                            func_020037e8(0x89);
                            if (func_ov114_020e2734(sel) == 0) {
                                data_ov114_020e6148.b11 = 0;
                                break;
                            }
                            data_ov114_020e6148.b11 = 0;
                            return 0;
                        case 14:
                            data_ov114_020e6148.b11 = 1;
                            func_020037e8(0x89);
                            if (func_ov114_020e2734(sel) == 0) {
                                data_ov114_020e6148.b11 = 0;
                                break;
                            }
                            data_ov114_020e6148.b11 = 0;
                            func_ov114_020e261c(-0x10, 3);
                            data_ov114_020e6148.b13 = 1;
                            func_ov114_020e4b40();
                            func_ov114_020e2578(-0x10, 3);
                            break;
                        case 0:
                        case 1:
                            t = data_ov114_020e6148.s24;
                            if (t != 0xf && data_ov114_020e610c[t] != -1) {
                                func_020037e8(0x88);
                                data_ov114_020e6148.s0 = sel;
                                if (func_ov114_020e4300(sel) == 0) {
                                    rep = 0xffff;
                                }
                            }
                            break;
                        case 2:
                            t = data_ov114_020e6148.s24;
                            if (t != 0xf && data_ov114_020e610c[t] != -1) {
                                rep = 0xffff;
                                func_ov114_020e3df0(&tp);
                            }
                            break;
                        case 6:
                        case 7:
                        case 8:
                            if (data_ov114_020e610c[sel - 6] != -1) {
                                func_020037e8(0x66);
                                data_ov114_020e6148.s8 = sel;
                                if (func_ov114_020e2734(sel) == 0) {
                                    data_ov114_020e6148.s8 = 0xf;
                                } else {
                                    data_ov114_020e6148.s8 = 0xf;
                                    if (data_ov114_020e6148.s24 != sel - 6) {
                                        data_ov114_020e6148.s24  = sel - 6;
                                        data_ov114_020e6148.b10  = 1;
                                        data_ov114_020e6148.u51c = 0;
                                        data_ov114_020e6148.u51d = 0;
                                        data_ov114_020e6648.h1e  = 0;
                                        func_ov114_020e4b40();
                                    }
                                }
                            }
                            break;
                        case 9:
                        case 10:
                        case 11:
                            if (data_ov114_020e610c[sel - 9] != -1) {
                                func_020037e8(0x66);
                                data_ov114_020e6148.s16 = sel;
                                if (func_ov114_020e2734(sel) == 0) {
                                    data_ov114_020e6148.s16 = 0xf;
                                } else {
                                    sel -= 9;
                                    data_ov114_020e6148.s16 = 0xf;
                                    data_ov114_020e6648.lo  = (s16) sel;
                                    if (data_ov114_020e6118[sel].kind == 0x36 && data_ov114_020e6148.b21 == 0) {
                                        func_ov114_020e261c(-0x10, 3);
                                        data_ov114_020e6148.b13 = 2;
                                        func_ov114_020e4b40();
                                        func_ov114_020e2578(-0x10, 3);
                                        break;
                                    }
                                    switch (func_ov114_020e51d8(data_ov114_020e6648.lo)) {
                                        case 1:
                                            func_ov114_020e4e38();
                                            break;
                                        case 2:
                                            func_ov114_020e4ee4();
                                            return 3;
                                    }
                                    if (data_ov114_020e6148.b21 == 0) {
                                        BGM_Fade(1);
                                        func_02003914();
                                    }
                                    data_0203673c->p2c->sel = data_ov114_020e6648.lo;
                                    data_ov114_020e6148.b22 = 1;
                                    return 0;
                                }
                            }
                            break;
                        case 12:
                        case 13:
                            func_020037e8(0x66);
                            data_ov114_020e6148.t0 = sel;
                            if (func_ov114_020e2734(sel) == 0) {
                                data_ov114_020e6148.t0 = 0xf;
                                break;
                            }
                            data_ov114_020e6148.t0 = 0xf;
                            switch (func_ov114_020e51d8(data_ov114_020e6648.lo)) {
                                case 1:
                                    func_ov114_020e4e38();
                                    break;
                                case 2:
                                    func_ov114_020e4ee4();
                                    return 3;
                            }
                            data_0203673c->p2c->sel = data_ov114_020e6648.lo;
                            data_ov114_020e6148.b22 = 1;
                            if (data_ov114_020e6148.b21 == 0) {
                                BGM_Fade(1);
                                func_02003914();
                            }
                            return (sel == 12) ? 1 : 2;
                    }
                    if (rep == 0xffff) {
                        held = 1;
                    }
                } else {
                    if (rep > 0) {
                        held = 1;
                        rep--;
                    } else {
                        held = 0;
                    }
                }
            }
        } else {
            rep                    = 0x10;
            held                   = 0;
            data_ov114_020e6148.s0 = 0xf;
        }
    }
    return 0;
}
