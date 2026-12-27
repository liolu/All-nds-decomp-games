/* compiler: 1.2/base -proc arm946e -interworking */
#include "m2c.h"
typedef struct S {
    u8 p0[0xbc];
    u8 kind;
    u8 p1;
    u8 ch;
    u8 p2;
    u8 p3;
    u8 p4;
    u8 p4b[2];
    u16 rate_dummy;
} S0;
typedef struct {
    u8 a[4];
    u8 b4;
    u8 c5;
    u8 d6;
    u8 flags;
} H;
typedef struct {
    u32 lo : 6;
    u32 mono : 1;
    u32 hi : 25;
} B;
s8 *func_0213cf7c(s32, s32, s32);
void func_0213bc5c(s8 *, s32);
void func_0213cf40(s8 *);
void func_0213d504(void *);
void func_0213d4d4(void *, s32, s32);
s32 func_0213cae4(s8 *, s32, void *);
void func_0213ca9c(s8 *);
s32 func_02139bd8(s8 *, s32, s32, s32, s32, s32, void *, s8 *);
void func_02139a94(s8 *, s32, s32);
void func_0213c6d8(void);
s32 func_0213cca0(s32 a, s32 *d, s32 b, s32 c, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    s8 *s;
    s32 type;
    s32 n;
    s = func_0213cf7c(a, b, c);
    if (s == 0) {
        return 0;
    }
    func_0213bc5c(s, *d);
    if (((s32(*)(s8 *, s32)) * (void **) (s + 0x15C))(s, *d) == 0) {
        func_0213cf40(s);
        return 0;
    }
    *(u32 *) (s + 0x158) = (u32) (*(u16 *) (s + 0xC0) * f) / 1000;
    if (*(u32 *) (s + 0x158) != 0 && *(u8 *) (s + 0xBC) == 2) {
        *(u32 *) (s + 0x10C) |= 0x10;
    } else {
        *(u32 *) (s + 0x10C) &= ~0x10;
    }
    *(s32 *) (s + 0x110) = 4;
    *(u32 *) (s + 0x10C) &= ~0x20;
    *(u32 *) (s + 0x10C) &= ~2;
    *(s32 *) (s + 0x114) = 0;
    *(u32 *) (s + 0x10C) &= ~4;
    *(u32 *) (s + 0x10C) &= ~8;
    *(s32 *) (s + 0x118) = 0;
    *(s32 *) (s + 0x130) = g;
    *(s32 *) (s + 0x134) = h;
    *(s32 *) (s + 0x138) = i;
    *(s32 *) (s + 0x13C) = j;
    *(s32 *) (s + 0x140) = e;
    *(s32 *) (s + 0x154) = 0;
    *(s32 *) (s + 0x150) = *((u8 *) d + 4);
    func_0213d504(s + 0xE4);
    func_0213d4d4(s + 0xE4, 0x7F00, 1);
    switch (*(u8 *) (s + 0xBC)) {
        case 0:
            type = 0;
            break;
        case 1:
        case 2:
            type = 1;
            break;
    }
    n = *(u8 *) (s + 0xBE);
    if (*((u8 *) d + 7) & 1) {
        n = 2;
    }
    if (n > *(u8 *) (s + 0x120)) {
        n = *(u8 *) (s + 0x120);
    }
    ((B *) (s + 0x10C))->mono = n == 1;
    if (func_0213cae4(s, n, s + 0x122) == 0) {
        ((void (*)(s8 *)) * (void **) (s + 0x160))(s);
        func_0213cf40(s);
        return 0;
    }
    if (func_02139bd8(s, type, *(s32 *) (s + 0x128), (*(u32 *) (s + 0x12C) * n) / *(u8 *) (s + 0x120), *(u16 *) (s + 0xC2), 4,
                      (void *) func_0213c6d8, s) == 0) {
        func_0213ca9c(s);
        ((void (*)(s8 *)) * (void **) (s + 0x160))(s);
        func_0213cf40(s);
        return 0;
    }
    if (n == 2) {
        func_02139a94(s, 0, 0);
        func_02139a94(s, 1, 0x7F);
    }
    return 1;
}
