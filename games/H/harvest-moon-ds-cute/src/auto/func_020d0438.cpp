#include "m2c.h"
extern "C" {
struct A {
    s8 unk_0[4];
    s32 f4;
    s8 unk_8[2];
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 f10;
    s32 f14;
    s8 unk_18[0x24];
    s32 f3C;
    s8 unk_40[0xC];
    u8 b4C;
    s8 unk_4d[3];
    s8 s50;
    s8 unk_51;
    s16 h52;
    s16 h54;
    s16 unk_56;
    s32 f58;
    s32 f5C;
    s8 unk_60[4];
    s32 f64;
    s32 f68;
    s32 f6C;
};
struct R {
    u8 lo : 7;
    u8 top : 1;
    u8 unk_1[3];
    s16 h4;
    s16 h6;
    u8 unk_8[4];
};
struct F {
    u8 lo : 2;
    u8 fl : 1;
};
extern s8 *data_021cf9ac;
extern u8 data_02148008[];
extern s32 data_022c5ea0;
extern u8 data_02148010[];
extern u8 data_02147fa0[];
extern u8 data_02147fe8[];
void func_020ce000(A *, s8 *);
s32 func_020b322c(s32);
void func_020ce1b0(A *);
s8 *func_020dc5b4(A *);
s32 func_020a7318(s32, s32 *, s32 *, s32 *);
void func_020dca38(A *, s32);
void func_020b7ea8(s8 *, s32, s32, s32, s32, u8 *, s32, s32, s32);
void func_020dc988(A *, s32);
void func_020cd92c(A *, s8 *, s32 *, s32 *);
s32 func_020a7ed0(s32, s32, s32, s32 *);
s32 func_020a75d8(s32, s32, s32);
void func_020cde94(A *);
void func_020dc7d4(A *, s32, s32);
}
static inline s32 st(A *a) {
    return a->bA != 0 ? a->fC : *(s8 *) (func_020dc5b4(a) + 4);
}
extern "C" {
void func_020d0438(A *a, s8 *b) {
    s32 step;
    s32 lim;
    s32 n  = a->f4;
    s32 x  = a->f10;
    s32 y  = a->f14;
    R *rec = (R *) (data_021cf9ac + 0x2e4 + 0x5800) + (n - 0x54);
    func_020ce000(a, b);
    if (a->h54 == 0) {
        a->h54 = data_02148008[a->s50] + func_020b322c(0x1E);
        a->h52 = 0;
        if (rec->top == 1) {
            func_020ce1b0(a);
        } else {
            s32 cx, cy;
            if (a->f6C == 0) {
                a->f68        = data_022c5ea0;
                a->f64        = func_020a7318(st(a), &cx, &cy, &a->f68);
                data_022c5ea0 = a->f68 + 1;
                a->f6C        = 1;
            } else {
                s32 old = a->f68;
                a->f64  = func_020a7318(st(a), &cx, &cy, &a->f68);
                if (old != a->f68) {
                    a->f6C = 0;
                    return;
                }
            }
            if (a->f64 != 0) {
                if (a->f3C == 3) {
                    func_020dca38(a, 0);
                    return;
                }
                func_020dca38(a, 1);
                a->f58 = cx << 12;
                a->f5C = cy << 12;
                u8 d   = *(s8 *) (func_020dc5b4(a) + 5);
                func_020b7ea8(b, x, y, a->f58 + 0x800, a->f5C + 0x800, &d, 3, 0x60, 0x10);
                func_020dc988(a, d);
            } else {
                a->h54 = func_020b322c(0xB4) + 0x3C;
                func_020dca38(a, data_02148010[func_020b322c(9)]);
                func_020dc988(a, func_020b322c(3));
                a->b4C  = 1;
                rec->h6 = 0;
                rec->h4 = 0;
            }
        }
    }
    if (rec->top != 0) {
        step = 0x100;
        lim  = 0x10;
    } else {
        step = data_02147fa0[a->s50] << 8;
        lim  = data_02147fe8[a->s50];
    }
    if (a->h52 < lim) {
        if (a->f3C == 1) {
            switch (*(s8 *) (func_020dc5b4(a) + 5)) {
                case 0:
                    y -= step;
                    break;
                case 1:
                    x += step;
                    break;
                case 2:
                    y += step;
                    break;
                case 3:
                    x -= step;
                    break;
            }
            func_020cd92c(a, b, &x, &y);
            if (rec->top == 0 && a->f64 != 0) {
                s32 dir = *(s8 *) (func_020dc5b4(a) + 5);
                s32 res;
                if (x > a->f58 + 0x1800 || x < a->f58 - 0x800 || y > a->f5C + 0x1800 || y < a->f5C - 0x700) {
                    res = func_020a7ed0(st(a), x, y, &dir);
                } else {
                    s32 ty = a->f5C >> 12;
                    s32 tx = a->f58 >> 12;
                    res    = func_020a75d8(st(a), tx, ty);
                }
                if (res != 0) {
                    func_020cde94(a);
                    ((F *) rec)->fl = 1;
                    func_020dca38(a, 3);
                    func_020dc988(a, dir);
                    a->h52 = 0x10;
                    a->h54 = 0x78;
                }
            }
        }
        a->h52++;
    } else {
        a->h54--;
    }
    func_020dc7d4(a, x, y);
}
}
