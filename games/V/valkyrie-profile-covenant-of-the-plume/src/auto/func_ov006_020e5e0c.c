/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 v[4];
} Range;

typedef struct {
    Range r[4];
} Table;

extern Table data_ov006_020edd88;

typedef struct {
    u8 pad_00[0x66];
    u16 unk_66;
    u8 pad_68[0x115 - 0x68];
    u8 unk_115;
    u8 unk_116;
    u8 unk_117;
    u8 pad_118[0x12E - 0x118];
    u8 unk_12E;
} Info;

typedef struct {
    u8 pad_00[0x44];
    Info *info;
} Obj;

typedef struct {
    u8 pad_00[0x3C];
    Obj *objs[255];
} Mgr;

typedef struct {
    Mgr *mgr;
    s32 self;
} Self;

static inline Obj *Get(Mgr *m, u8 id) {
    return id == 0 ? 0 : m->objs[id - 1];
}

s32 func_ov006_020e5e0c(Self *self, s32 id) {
    Info *a;
    Info *b;
    Obj *o;
    u8 scale;

    if (id < 0 || id >= 0xFF) {
        return 0;
    }
    a     = Get(self->mgr, self->self)->info;
    scale = a->unk_12E;
    if (scale == 0) {
        return 0;
    }
    o = Get(self->mgr, id);
    if (o == 0) {
        return 0;
    }
    b = o->info;
    if (b->unk_66 & 1) {
        return 0;
    }
    {
        Table t = data_ov006_020edd88;
        s32 i   = a->unk_115 - 1;
        s32 x0  = scale * t.r[i].v[0] + a->unk_116;
        s32 x1  = scale * t.r[i].v[1] + a->unk_116;
        s32 y0  = scale * t.r[i].v[2] + a->unk_117;
        s32 y1  = scale * t.r[i].v[3] + a->unk_117;
        s32 x;
        s32 y;

        if (x0 > x1) {
            s32 tmp = x0;
            x0      = x1;
            x1      = tmp;
        }
        if (y0 > y1) {
            s32 tmp = y0;
            y0      = y1;
            y1      = tmp;
        }
        x = b->unk_116;
        y = b->unk_117;
        if (x < x0 || x > x1) {
            return 0;
        }
        if (y < y0 || y > y1) {
            return 0;
        }
    }
    return 1;
}
