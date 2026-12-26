/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Info {
    u8 pad_00[0x66];
    u16 unk_66;
    u8 pad_68[0xBD - 0x68];
    s8 unk_BD;
    u8 pad_BE[0x116 - 0xBE];
    u8 unk_116;
    u8 unk_117;
};

struct Obj {
    u8 pad_00[0x44];
    Info *info;
};

struct Mgr {
    u8 pad_00[0x3C];
    Obj *objs[255];
};

struct Self {
    Mgr *mgr;
    s32 self;
    u8 pad_08[0x28 - 8];
    u8 list[0x110];
    s32 count;
};

static inline Obj *Get(Mgr *m, u8 id) {
    return id == 0 ? 0 : m->objs[id - 1];
}

static inline int IsBusy(Info *info) {
    if (info->unk_66 & 1) {
        return 0;
    }
    return info->unk_BD != 0 ? 1 : 0;
}

extern "C" {
void func_ov006_020e5ad4(Self *self, Info *info, s32 arg1, u8 *lo, u8 *hi);

s32 func_ov006_020e92f0(Self *self, s32 arg1, s32 range, s32 target, s32 cx, s32 cy) {
    u8 lo;
    u8 hi;
    s32 found;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;

    func_ov006_020e5ad4(self, Get(self->mgr, self->self)->info, arg1, &lo, &hi);
    found       = 0;
    self->count = 0;
    x0          = cx - range;
    x1          = cx + range;
    y0          = cy - range;
    y1          = cy + range;
    for (u8 i = lo; i <= hi; i++) {
        if (self->self == i) {
            continue;
        }
        Obj *o = Get(self->mgr, i);
        if (o == 0) {
            continue;
        }
        Info *info = o->info;
        if (info->unk_66 & 1) {
            continue;
        }
        if (IsBusy(info)) {
            continue;
        }
        s32 x = info->unk_116;
        s32 y = info->unk_117;
        if (x < x0 || x > x1 || y < y0 || y > y1) {
            continue;
        }
        if (x != cx && y != cy) {
            continue;
        }
        if (target >= 0 && target == i) {
            found = 1;
        }
        self->list[self->count++] = i;
    }
    if (target >= 0 && found == 0) {
        return 0;
    }
    return self->count;
}
}
