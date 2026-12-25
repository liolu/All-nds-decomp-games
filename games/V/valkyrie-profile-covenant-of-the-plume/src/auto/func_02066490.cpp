/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Ring02066490 {
    virtual void v00(s32 arg);
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Base02066490 {
    virtual void v00();
    virtual void v04();
};

struct Obj02066490 {
    u8 unk_00[8];
    Base02066490 *unk_8;
    s32 unk_C;
};

extern "C" {
extern Ring02066490 data_020b8274;
extern s32 data_020b8a98;
extern s32 data_020b8b90;
void func_0204f34c(s32 a);

static inline s32 ring_gap(Ring02066490 *r) {
    s32 d;
    if (r->unk_8 > r->unk_C) {
        d = r->unk_8 - r->unk_C - 1;
    } else {
        d = r->unk_8 + 0x100 - r->unk_C;
    }
    return d;
}

void func_02066490(Obj02066490 *arg0) {
    Ring02066490 *ring;
    func_0204f34c(data_020b8b90);
    ring = &data_020b8274;
    while (ring_gap(ring) > 0) {
        ring->v00(0);
    }
    if (arg0->unk_8 != 0) {
        if (arg0->unk_8 != 0) {
            arg0->unk_8->v04();
        }
        arg0->unk_8 = 0;
    }
    data_020b8a98 = arg0->unk_C;
}
}
