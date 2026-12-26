/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

s64 func_0200fdf8(void);
Ov123Ctx *func_ov123_020990d8(void);
void func_ov123_020990c4(s32);
s32 func_ov123_0209a170(s32);
void func_ov123_0209a0d4(s32);
void func_ov123_0209ad10(void);
void func_ov123_0209aec8(s32);
void func_ov123_0209b1ec(s32);
void func_ov123_0209bd5c(s32, s32, s32);
s32 func_ov123_0209bc1c(s32);
s32 func_ov123_0209d8b0(s32, s32, s32, s32, s32, s32);
s32 func_ov123_0209c218(s32);

void func_ov123_02099c9c(void) {
    Ov123Timer *t;
    s32 mask;
    u8 n;
    s32 i;

    if (data_ov123_020dcdb8 == NULL) {
        return;
    }
    if (data_ov123_020dcdb8->on == 0) {
        return;
    }
    if (func_ov123_020990d8()->f15 == 2) {
        return;
    }
    if (func_ov123_020990d8()->f15 == 3) {
        return;
    }
    if (func_ov123_020990d8()->f1a0 == 0x13) {
        mask = func_ov123_0209a170(0);
        t    = data_ov123_020dcdb8;
        if (t->w8 == mask) {
            if (t->wc == mask) {
                func_ov123_020990d8()->f16  = func_ov123_020990d8()->d;
                func_ov123_020990d8()->f1a4 = func_ov123_020990d8()->d - 1;
                func_ov123_0209b1ec(0);
                return;
            }
            t->t18 = func_0200fdf8();
            t->w8  = 0;
            if (func_ov123_020990d8()->f15 == 0) {
                func_ov123_020990c4(3);
                func_ov123_020990d8()->fe8 = 2;
                func_ov123_020990d8()->fec = func_0200fdf8();
                return;
            }
            func_ov123_020990c4(4);
            func_ov123_0209bd5c(1, 0, 0);
            return;
        }
        n = t->b2;
        if ((u64) ((func_0200fdf8() - t->t18) * 64) / 0x82EA < n * 6000) {
            return;
        }
        if (n > 5) {
            func_ov123_0209a0d4(1);
            func_ov123_0209ad10();
            func_ov123_0209aec8(1);
            return;
        }
        for (i = 1; i <= func_ov123_020990d8()->d; i++) {
            if ((data_ov123_020dcdb8->w8 & (1 << func_ov123_020990d8()->f2d0[(u32) i])) == 0) {
                if (func_ov123_0209c218(func_ov123_0209d8b0(0x11, func_ov123_020990d8()->ff4[i], func_ov123_020990d8()->f24[i],
                                                            func_ov123_020990d8()->fa4[i], 0, 0)) != 0) {
                    return;
                }
            }
        }
        data_ov123_020dcdb8->b2++;
        return;
    }
    if (func_ov123_020990d8()->f1a0 != 4 && func_ov123_020990d8()->f1a0 != 3) {
        return;
    }
    t = data_ov123_020dcdb8;
    if (func_ov123_020990d8()->d < t->b1 - 1) {
        return;
    }
    if ((t->b2 == 0 && (t = data_ov123_020dcdb8, (u64) ((func_0200fdf8() - t->t10) * 64) / 0x82EA >= t->w4)) ||
        (t->b2 != 0 && (t = data_ov123_020dcdb8, (u64) ((func_0200fdf8() - t->t18) * 64) / 0x82EA >= t->w4 >> 2))) {
        if (func_ov123_020990d8()->f204 != 0) {
            if (func_ov123_0209c218(func_ov123_0209bc1c(func_ov123_020990d8()->f204)) != 0) {
                return;
            }
        }
        func_ov123_020990c4(0x13);
        for (i = 1; i <= func_ov123_020990d8()->d; i++) {
            if (func_ov123_0209c218(func_ov123_0209d8b0(0x11, func_ov123_020990d8()->ff4[i], func_ov123_020990d8()->f24[i],
                                                        func_ov123_020990d8()->fa4[i], 0, 0)) != 0) {
                return;
            }
        }
        t      = data_ov123_020dcdb8;
        t->t18 = func_0200fdf8();
        t->b2  = 1;
    }
}
