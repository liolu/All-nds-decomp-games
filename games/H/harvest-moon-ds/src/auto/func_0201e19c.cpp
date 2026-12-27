#include "m2c.h"
struct C {
    virtual void d0();
    virtual void d1();
    virtual u16 *at(s32);
    s32 w;
};
struct S {
    u8 p0[3];
    s8 val;
    u8 p4;
    u8 dirty;
    u8 p6[2];
};
static inline void put(C &g, s32 x, s32 y, u16 c) {
    *g.at(y * g.w + x) = c;
}
static inline u16 ent(s32 t, s32 p) {
    return (t & 0x3FF) | (u16) (p << 12);
}
extern "C" {
extern s32 func_0201b3ec(s32 *, void *, void *);
extern u8 data_0217f8b4[], data_0217f8b8[];
extern u8 data_02151734[][2];
extern u8 data_02151735[][2];
void func_0201e19c(u8 *o, s32 n, ...) {
    if (func_0201b3ec(&n, data_0217f8b4, data_0217f8b8) == 0) {
        return;
    }
    S *s = (S *) (o + 0x47BC) + (n - 3);
    if (s->dirty == 0) {
        return;
    }
    C *g;
    s8 v;
    s32 x;
    s32 t;
    s32 y;
    s32 r;
    v = s->val;
    t = v / 10;
    x = (data_02151734[n][0] - 8) >> 3;
    y = (data_02151735[n][0] + 8) >> 3;
    r = v % 10;
    g = (C *) (n < 0x18 ? o + 0xA8FC : o + 0xB51C);
    if (v > 1) {
        u16 c;
        if (t <= 0) {
            c = 1;
        } else {
            c = ent(*(s32 *) (o + 0x4264) + t, *(s32 *) (o + 0x4268));
        }
        put(*g, x, y, c);
        put(*g, x + 1, y, ent(*(s32 *) (o + 0x4264) + r, *(s32 *) (o + 0x4268)));
    } else {
        put(*g, x, y, 1);
        put(*g, x + 1, y, 1);
    }
    s->dirty = 0;
}
}
