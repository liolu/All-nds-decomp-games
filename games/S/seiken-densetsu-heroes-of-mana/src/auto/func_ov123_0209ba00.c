#include "m2c.h"

typedef struct S {
    u8 p0[0xd];
    u8 cnt;
    u8 pe[2];
    void *p10;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u8 p18[8];
    s32 w20;
    u8 p24[0xe8 - 0x24];
    s32 we8;
    u32 wec;
    u32 wf0;
    u32 arr[0x20];
    u8 p17c[0x19c - 0x174];
    void *p19c;
    u8 p1a0[0x1b2 - 0x1a0];
    u16 h1b2;
    u8 p1b4[0x1d8 - 0x1b4];
    s32 w1d8;
    u8 p1dc[0x200 - 0x1dc];
    s32 w200;
    s32 w204;
    u8 p208[0x3cc - 0x208];
    u8 b3cc;
} S;
S *func_ov123_020990d8(void);
void func_ov123_0208932c(void *);
void func_ov123_020876d8(void *);
void func_ov123_0209ae84(void);
void func_ov123_020990c4(s32);
void func_ov123_0209bd5c(s32, s32, s32);
s32 func_ov123_0209ad48(s32);
s32 func_ov123_0209a7d4(u32, s32);
void func_ov123_0209aec8(s32);
u64 func_0200fdf8(void);

s32 func_ov123_0209ba00(s32 a) {
    S *t;
    S *u;
    s32 i;
    s32 fl;
    if (func_ov123_020990d8()->b17 != 0 && ((t = func_ov123_020990d8()), (u = func_ov123_020990d8()), t->w20 == u->w200)) {
        fl = 0;
    } else {
        fl = 1;
    }

    if (fl != 0) {
        func_ov123_020990d8()->b17 = 0;
        func_ov123_020990d8()->w20 = 0;
        func_ov123_0208932c(func_ov123_020990d8()->p10);
    }
    if (func_ov123_020990d8()->cnt < 0x1f) {
        t                                      = func_ov123_020990d8();
        t->arr[func_ov123_020990d8()->cnt + 1] = 0;
    }
    func_ov123_020990d8()->b3cc = 0xff;
    if (func_ov123_020990d8()->p19c != 0) {
        func_ov123_020876d8(func_ov123_020990d8()->p19c);
        func_ov123_020990d8()->p19c = 0;
    }
    t                           = func_ov123_020990d8();
    t->b14                      = func_ov123_020990d8()->cnt;
    func_ov123_020990d8()->w204 = 0;
    if (fl == 0) {
        if (func_ov123_020990d8()->b15 != 3) {
            func_ov123_0209ae84();
        }
    } else if (func_ov123_020990d8()->b15 == 0) {
        u64 v;
        func_ov123_020990c4(3);
        func_ov123_020990d8()->we8 = 2;
        t                          = func_ov123_020990d8();
        v                          = func_0200fdf8();
        *(u64 *) &t->wec           = v;
    } else if (func_ov123_020990d8()->b15 == 1) {
        func_ov123_020990c4(4);
        func_ov123_0209bd5c(1, 0, 0);
    } else if (func_ov123_020990d8()->b15 == 2) {
        func_ov123_020990c4(14);
        func_ov123_020990d8()->w1d8 = 0;
        func_ov123_020990d8()->h1b2 = 0;
        func_ov123_0209ad48(a);
        for (i = 1; i <= func_ov123_020990d8()->cnt; i++) {
            if (func_ov123_0209a7d4(func_ov123_020990d8()->arr[i], 13) == 0) {
                return 0;
            }
        }
        if (func_ov123_020990d8()->cnt == 0) {
            func_ov123_0209aec8(2);
        }
    }
    return 1;
}
