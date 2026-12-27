/* compiler: 2.0/base */
#include "m2c.h"
struct Surf {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u16 *data();
    s32 w;
};
struct Win {
    u8 pad[0x13];
    u8 pal;
    u16 tile;
};
static inline void put2(Surf *s, s32 x, s32 y, s32 w, s32 pal, s32 tile) {
    u16 *d         = s->data();
    (d + y * w)[x] = tile + (pal << 12);
}
static inline void put(Surf *s, s32 x, s32 y, s32 pal, s32 tile) {
    put2(s, x, y, s->w, pal, tile);
}
extern "C" void func_0202d22c(Win *self, Surf *s, s32 x, s32 y, s32 width, u32 left, u32 right) {
    s32 n;
    s32 m;
    s32 next;
    x += width >> 1;
    m    = width >> 1;
    n    = m;
    next = x + 1;
    while (left >= 8) {
        left -= 8;
        put(s, x, y, self->pal, self->tile + 8 + 0x400);
        n--;
        x--;
    }
    if (left != 0) {
        put(s, x, y, self->pal, self->tile + 0x400 + left);
        x--;
        n--;
    }
    while (n > 0) {
        put(s, x, y, self->pal, self->tile + 0x400);
        n--;
        x--;
    }
    put(s, x, y, self->pal, self->tile + 9);
    x = next;
    while (right >= 8) {
        right -= 8;
        put(s, x, y, self->pal + 1, self->tile + 8);
        x++;
        m--;
    }
    if (right != 0) {
        put(s, x, y, self->pal + 1, self->tile + right);
        x++;
        m--;
    }
    while (m > 0) {
        put(s, x, y, self->pal + 1, self->tile);
        m--;
        x++;
    }
    put(s, x, y, self->pal, self->tile + 9 + 0x400);
}
