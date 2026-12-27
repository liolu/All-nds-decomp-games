#include "m2c.h"
extern "C" {
struct A {
    u8 unk_0[0x14];
    u16 w;
    u16 h;
};
u16 *func_020ee650(A *, u16);
u16 *func_020f151c(A *, s32, s32, s32);
void func_020ee67c(A *, u16 *, u16 *);
void func_020ee5a0(A *, s32, s32, s32, s32, s32, s32);
void func_020ee6d4(A *, u16 *, s32, s32);
void func_020f0f4c(A *a, s32 px, s32 py, s32 id) {
    s32 x    = px << 1;
    s32 y    = py << 1;
    u16 *src = func_020ee650(a, id);
    s32 t    = id >> 12;
    if ((u32) t < 3) {
        func_020ee67c(a, src, func_020f151c(a, t, x, y));
    } else if (t == 3) {
        u16 *d = func_020f151c(a, 2, x, y - 1);
        d[0]   = src[1];
        d[1]   = src[2];
        u16 *q = d + a->w - a->w * a->h;
        q[0]   = src[3];
        q[1]   = src[4];
        u16 *r = q + a->w;
        r[0]   = src[5];
        r[1]   = src[6];
        func_020ee5a0(a, x, y, 2, 2, 0x31, 0xF1);
    } else if (t == 4) {
        func_020ee67c(a, src, func_020f151c(a, 2, x - 1, y - 4));
        u16 *s = func_020ee650(a, 0xB50A);
        func_020ee67c(a, s, func_020f151c(a, 1, x, y));
        func_020ee5a0(a, x, y, 4, 4, 0x31, 0xF1);
    } else if (t == 5) {
        func_020ee67c(a, src, func_020f151c(a, 2, x - 1, y - 4));
        u16 *s = func_020ee650(a, 0xB50B);
        func_020ee67c(a, s, func_020f151c(a, 1, x, y));
        func_020ee5a0(a, x, y, 4, 4, 0x31, 0xF1);
    } else if (t == 6) {
        u16 *d = func_020f151c(a, 2, x, y - 1);
        d[0]   = 0;
        d[1]   = 0;
        u16 *q = d + a->w - a->w * a->h;
        q[0]   = 0;
        q[1]   = 0;
        u16 *r = q + a->w;
        r[0]   = 0;
        r[1]   = 0;
        func_020ee5a0(a, x, y, 2, 2, 0, 0xF1);
    } else if (t == 7) {
        u16 v  = src[0];
        s32 lo = v & 0xFF;
        s32 hi = v >> 8;
        func_020ee6d4(a, func_020f151c(a, 1, x, y), lo, hi);
        func_020ee5a0(a, x, y, lo, hi, 0, 0xF1);
    } else if (t == 8) {
        if (id == 0x8502) {
            func_020ee6d4(a, func_020f151c(a, 1, x, y), 4, 4);
            func_020ee67c(a, src, func_020f151c(a, 1, x + 2, y));
            func_020ee67c(a, src, func_020f151c(a, 1, x, y + 2));
            func_020ee5a0(a, x, y, 2, 2, 0, 0xF1);
            func_020ee5a0(a, x + 2, y + 2, 2, 2, 0, 0xF1);
        } else {
            func_020ee67c(a, src, func_020f151c(a, 1, x, y));
            func_020ee6d4(a, func_020f151c(a, 2, x - 1, y - 4), 6, 6);
        }
    } else if ((u32) t <= 10) {
        if (t == 9) {
            y -= 1;
        } else {
            x += 2;
            y -= 3;
        }
        func_020ee67c(a, src, func_020f151c(a, 2, x, y));
    } else if (t == 11) {
        u16 v = src[0];
        func_020ee67c(a, src, func_020f151c(a, 1, x, y));
        func_020ee5a0(a, x, y, v & 0xFF, v >> 8, 0x31, 0xF1);
    }
}
}
