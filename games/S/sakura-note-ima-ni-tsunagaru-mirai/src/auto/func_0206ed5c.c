/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Vec2;
typedef struct {
    s32 unk0;
    Vec2 p0, p1, p2, p3, pos;
    s32 t;
    s32 speed;
} Curve;

static inline s32 Mul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }

void func_0206ed5c(Curve *c) {
    s32 t, s, s2, t2, b0, b1, b2, b3;

    c->t += c->speed;
    if (c->t < 0) {
        c->t = 0;
    } else if (c->t > 0x1000) {
        c->t = 0x1000;
    }
    t = c->t;
    s = 0x1000 - t;
    s2 = Mul(s, s);
    t2 = Mul(t, t);
    b0 = Mul(s2, s);
    b1 = Mul(s2, (s32) ((t * 0x3000LL + 0x800) >> 12));
    b2 = Mul(s, (s32) ((t2 * 0x3000LL + 0x800) >> 12));
    b3 = Mul(t2, t);
    c->pos.x = Mul(b3, c->p3.x) + (Mul(b2, c->p2.x) + (Mul(b0, c->p0.x) + Mul(b1, c->p1.x)));
    c->pos.y = Mul(b3, c->p3.y) + (Mul(b2, c->p2.y) + (Mul(b0, c->p0.y) + Mul(b1, c->p1.y)));
}
