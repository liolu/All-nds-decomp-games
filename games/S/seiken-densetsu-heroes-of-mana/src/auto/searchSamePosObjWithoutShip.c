/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct W0 {
    u32 active : 1;
    u32 b1 : 1;
    u32 pad2 : 24;
    u32 type : 3;
    u32 pad29 : 3;
} W0;
typedef struct W8 {
    u32 pad0 : 23;
    u32 kind : 4;
    u32 pad27 : 2;
    u32 dead : 1;
    u32 pad30 : 2;
} W8;
typedef struct Q8 {
    u32 pad0 : 23;
    u32 off : 1;
    u32 pad24 : 8;
} Q8;
typedef struct Q {
    u8 pad0[8];
    Q8 f8;
} Q;
typedef struct Obj {
    W0 w0;
    u32 w4;
    W8 w8;
    u8 pad0c[0x44 - 0xc];
    s32 x44;
    u8 pad48[0x62 - 0x48];
    s8 px;
    s8 py;
    u8 pad64[0x6c - 0x64];
    u32 mask;
    u8 pad70[0xe8 - 0x70];
    Q *q;
    u8 padec[0x110 - 0xec];
} Obj;

extern Obj data_ov003_020acb90[];

s32 searchSamePosObjWithoutShip(Obj *self, s32 x, s32 y) {
    Obj *p;
    s32 i;
    s32 last;
    s32 d;
    u32 m;
    u32 mask;

    m    = self->mask;
    p    = data_ov003_020acb90;
    mask = m | (m << 1) | (m >> 1);
    last = -1;
    i    = 0;
    do {
        if (p->w0.active && p->q != NULL && !p->q->f8.off && !p->w8.dead && self != p && p->px == x && p->py == y) {
            if (p->w8.kind >= 5 || (mask & p->mask & ~0xFF000000)) {
                last = i;
                if (self->w0.type != 1) {
                    return i;
                }
                if (p->w0.type == 1) {
                    return i;
                }
            }
            if (self->w0.type == 3 || p->w0.type == 3) {
                if (self->w0.b1 || p->w0.b1) {
                    d = p->x44 - self->x44;
                    if (d < 0) {
                        d = -d;
                    }
                    if (d < 0x7000) {
                        return i;
                    }
                } else {
                    d = p->x44 - self->x44;
                    if (d < 0) {
                        d = -d;
                    }
                    if (d < 0x5000) {
                        return i;
                    }
                }
            }
        }
        i++;
        p++;
    } while (i < 0x42);
    return last;
}
