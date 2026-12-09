/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w4;
    u32 r8 : 23;
    u32 b23 : 1;
    u32 r24 : 8;
    u8 pad[0x10 - 0xc];
    u16 h10;
} T8;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
} U0;

typedef struct {
    u32 w0;
    u32 w4;
} T4;

typedef struct {
    u32 w4a;
    u32 b0 : 1;
    u32 r1 : 31;
} Dummy0;

typedef struct {
    u32 live : 1;
    u32 r0 : 31;
    u32 pad4;
    u32 r8 : 23;
    u32 idx : 4;
    u32 r27 : 2;
    u32 f29 : 1;
    u32 r30 : 2;
    u32 wc_lo : 8;
    u32 wc_hi : 24;
    u8 pad10[0x2c - 0x10];
    u16 team : 1;
    u16 r2c : 15;
    u8 pad2e[0x40 - 0x2e];
    s32 x;
    s32 y;
    s32 z;
    s32 w4c;
    u8 pad50[0x60 - 0x50];
    s8 s60;
    s8 s61;
    u8 pad62[0xa8 - 0x62];
    u16 lo : 7;
    u16 hi : 7;
    u16 mode : 2;
    u8 pad_aa[0xe4 - 0xaa];
    s32 pe4;
    T8 *pe8;
    U0 *pec;
    u8 pad_f0[0x110 - 0xf0];
} Ent;

typedef struct {
    u8 pad[0x24];
    u32 r0 : 8;
    u32 f8 : 1;
    u32 r9 : 23;
} G;

typedef struct {
    u8 pad[0xa8];
    u16 lo : 7;
    u16 hi : 7;
    u16 mode : 2;
} Ship;

typedef struct {
    u32 w0;
    u32 r0 : 16;
    u32 f : 3;
    u32 r : 13;
} T4b;

Ship *GetShipAooSt(s32);
s32 CheckCanTargetting(Ent *);
s32 CheckEfTakasa(Ent *, Ent *, s32);
s32 func_02008fd4(s32);

extern G *data_ov000_0204d468;
extern Ent data_ov003_020acb90[];

s32 is_thereEnemy(Ent *o, s32 flag) {
    s32 dy;
    s32 dx;
    s32 y1;
    s32 best;
    s32 d;
    Ent *e;
    Ship *s5;
    s32 lim;
    s32 y0;
    s32 dz;
    T8 *t;
    Ship *s6;
    s32 i;
    s32 bd;

    lim  = o->wc_lo * 0x4000 + 0x7000;
    e    = data_ov003_020acb90;
    bd   = 0x2710000;
    best = -1;
    if (data_ov000_0204d468->f8 != 0) {
        return best;
    }
    {
        s32 side = (flag ^ 1) & 1;
        s5       = GetShipAooSt(side);
        s6       = GetShipAooSt(side + 2);
    }
    i = 0;
    do {
        if (e->live == 0 || e == o) {
            goto next;
        }
        if (e->idx == 7 || e->idx < 4) {
            if ((flag ^ e->team) == 0) {
                goto next;
            }
        }
        if (CheckCanTargetting(e) == 0 || (t = e->pe8) == 0) {
            goto next;
        }
        if (t->b23 != 0) {
            goto next;
        }
        if (e->idx >= 4) {
            switch (e->idx) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                    goto next;
                case 4:
                    if (s5 != 0) {
                        if (s5->mode == 2 && s5->lo == e->s60) {
                            if (s5->hi == e->s61) {
                                break;
                            }
                        }
                    }
                    if (s6 != 0) {
                        if (s6->mode == 2 && s6->lo == e->s60) {
                            if (s6->hi != e->s61) {
                                goto next;
                            }
                            break;
                        }
                    }
                    goto next;
                case 5:
                case 6:
                    if (t->h10 == 0) {
                        goto next;
                    }
                    if (o->pec->f10 != 7) {
                        goto next;
                    }
                    if (((T4b *) o->pe8)->f != 0) {
                        goto next;
                    }
                    break;
                default:
                    goto next;
            }
        }
        if (o->pe4 != 0 && CheckEfTakasa(o, e, o->pe4) == 0) {
            goto next;
        }
        dx = ((e->x - o->x) << 8) / 0x4000;
        if (e->f29 == 0) {
            y1 = e->y;
            y0 = o->y;
        } else {
            y1 = e->y + e->w4c;
            y0 = o->y;
        }
        dy = ((y1 - y0) << 8) / 0x4000;
        dz = ((e->z - o->z) << 8) / 0x4000;
        d  = func_02008fd4(dx * dx + dy * dy + dz * dz);
        if (d <= lim) {
            if (bd > d) {
                bd   = d;
                best = i;
            }
        }
    next:
        i++;
        e++;
    } while (i < 0x42);
    return best;
}
