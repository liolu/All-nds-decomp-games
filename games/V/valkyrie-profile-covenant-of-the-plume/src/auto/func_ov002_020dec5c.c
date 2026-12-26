/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_ov002_020dec5c(const Vec3 *a, const Vec3 *b, const Vec3 *c, const Vec3 *d) {
    s32 s1, s2, t1, t2, ex, ez;

    if (a->x == b->x && a->z == b->z) {
        return 0;
    }
    if (c->x == d->x && c->z == d->z) {
        return 0;
    }
    ex = d->x - c->x;
    ez = d->z - c->z;
    s1 = FX_Mul(ex, (a->z - c->z)) - FX_Mul(ez, (a->x - c->x));
    s2 = FX_Mul(ex, (b->z - c->z)) - FX_Mul(ez, (b->x - c->x));
    if (s1 == 0 && s2 == 0) {
        return 0;
    }
    if (s1 < 0 && s2 < 0) {
        return 0;
    }
    if (s1 > 0 && s2 > 0) {
        return 0;
    }
    ex = b->x - a->x;
    ez = b->z - a->z;
    t1 = FX_Mul(ex, (c->z - a->z)) - FX_Mul(ez, (c->x - a->x));
    t2 = FX_Mul(ex, (d->z - a->z)) - FX_Mul(ez, (d->x - a->x));
    if ((t1 > 0 && t2 > 0) || (t1 < 0 && t2 < 0)) {
        return 0;
    }
    if (a->y == b->y && c->y == d->y) {
        return 1;
    }
    return b->y < c->y && d->y < a->y;
}
