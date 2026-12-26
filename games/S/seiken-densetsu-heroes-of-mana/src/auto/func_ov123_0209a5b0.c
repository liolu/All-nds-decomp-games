#include "m2c.h"

typedef struct {
    u8 pad0[0xD];
    u8 n;
    u8 pad0e[0xE6];
    s32 arr[43];
    s32 state;
    u8 pad1a4[0xE];
    u16 h1b2;
    u8 pad1b4[0x24];
    u32 mask;
    u8 pad1dc[0xC];
    u64 t;
} G;

s32 func_ov123_02096924(void);
G *func_ov123_020990d8(void);
void func_ov123_020990c4(s32);
s32 func_ov123_0209ad48(s32);
s32 func_ov123_0209a7d4(s32, s32);
u64 func_0200fdf8(void);
s32 func_ov123_0209a1d4(s32, s32);
s32 func_ov123_0209a170(s32);
void func_ov123_0209aec8(s32);

s32 func_ov123_0209a5b0(s32 a, s32 b, s32 c) {
    u64 now;
    u64 ms;
    u64 d;
    s32 r;
    s32 i;
    if (func_ov123_02096924() != 6) {
        return 1;
    }
    switch (b) {
        case 0xD:
            if (func_ov123_020990d8()->state != 8) {
                func_ov123_020990c4(8);
                func_ov123_0209ad48(c);
            }
            if (func_ov123_0209a7d4(a, 0xE) == 0) {
                return 0;
            }
            break;
        case 0xE:
            if (func_ov123_020990d8()->state == 0xE) {
                now = func_0200fdf8();
                ms  = ((now - func_ov123_020990d8()->t) * 64 / 0x82EA) >> 1;
                if (ms > 300) {
                    ms = ((now - func_ov123_020990d8()->t) * 64 / 0x82EA) >> 1;
                    d  = ms + -300;
                    if (d > func_ov123_020990d8()->h1b2) {
                        func_ov123_020990d8()->h1b2 = d;
                    }
                }
                r = func_ov123_0209a1d4(a, 0);
                if (r != 0xFF) {
                    func_ov123_020990d8()->mask |= 1 << r;
                }
                r = func_ov123_0209a170(1);
                if (r == func_ov123_020990d8()->mask) {
                    i = 1;
                    for (; i <= func_ov123_020990d8()->n; i++) {
                        if (func_ov123_0209a7d4(func_ov123_020990d8()->arr[i], 0xF) == 0) {
                            return 0;
                        }
                    }
                    func_ov123_020990c4(0xF);
                }
            } else {
                if (func_ov123_0209a7d4(a, 0xF) == 0) {
                    return 0;
                }
            }
            break;
        case 0xF:
            if (func_ov123_020990d8()->state == 8) {
                func_ov123_0209aec8(2);
            }
            break;
    }
    return 1;
}
