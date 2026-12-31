/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 { s32 x, y, z; };
struct Pos { s32 x, y; };

struct Actor {
    u8 pad0[0x1A8];
    Pos pos;
    u8 pad1[0x32C - 0x1B0];
    Pos cur;
    u8 pad2[0x764 - 0x334];
    void *mgr;
    u8 pad3[0x820 - 0x768];
    Pos off;
    Pos alt;
};

extern "C" {
s32 func_ov001_021c51d0(Actor *a);
s32 func_ov001_021c2c90(void *mgr, void *a, Vec3 *p, const Pos &q, Vec3 *off, Pos *pos);
s32 func_ov001_021c2cc8(void *mgr);

static inline Pos Get(Actor *self) {
    if (func_ov001_021c51d0(self) == 1) {
        return self->alt;
    }
    return self->cur;
}
static inline Pos GetHitSize(Actor *self) {
    const Pos &r = Get(self);
    return r;
}
s32 func_ov001_021c5e60(Actor *self, s32 flag, s32 mode) {
    Vec3 p;
    Vec3 off = {0, 0, 0};
    s32 r;

    if (func_ov001_021c51d0(self) == 1) {
        off.x = self->off.x;
        off.y = self->off.y;
    }
    p.x = self->pos.x;
    p.y = self->pos.y;
    if (flag != 0) {
        p.y += 0x1000;
    }
    r = func_ov001_021c2c90(self->mgr, (u8 *) self + 0x1B4, &p, GetHitSize(self), &off, &self->pos);
    switch (mode) {
    case 0:
        return (func_ov001_021c2cc8(self->mgr) & 2) ? 1 : 0;
    case 1:
        return r != 0 ? 1 : 0;
    case 2: {
        s32 m = r % 32;
        s32 d = r / 32;
        if (m >= 8 && m <= 15 && d >= 16 && d <= 20) {
            return 1;
        }
        return 0;
    }
    default:
        return 0;
    }
}
}
