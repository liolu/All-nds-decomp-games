#include "m2c.h"
struct C {
    s32 w;
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *at();
};
struct O {
    u8 p0[0x13];
    u8 pal;
    u16 base;
};
static inline void put(C *g, s32 x, s32 y, s32 t, s32 pal) {
    s32 w           = g->w;
    u16 *bs         = g->at();
    (bs + y * w)[x] = t + (pal << 12);
}
extern "C" void func_0202528c(O *o, C *g, s32 x, s32 y, s32 len, u32 val, s32 pal) {
    s32 p = o->pal + pal;
    put(g, x, y, o->base + 9, p);
    x++;
    while (val >= 8) {
        val -= 8;
        put(g, x, y, o->base + 8, p);
        x++;
        len--;
    }
    if (val != 0) {
        put(g, x, y, o->base + val, p);
        x++;
        len--;
    }
    while (len > 0) {
        val -= 8;
        put(g, x, y, o->base, p);
        x++;
        len--;
    }
    put(g, x, y, o->base + 9 + 0x400, p);
}
