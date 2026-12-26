/* compiler: 1.2/sp3 */
#include "m2c.h"
u8 *func_ov123_020990d8(void);
u64 func_0200fdf8(void);
s32 func_ov123_02096924(void);
s32 func_ov123_0209b934(s32);
void func_ov123_0209aae0(s32, s32);
void func_ov123_0209ad10(void);
void func_ov123_0209aec8(s32);
s32 func_ov123_0209abd0(s32);
s32 func_ov123_0209ba00(s32);
void func_ov123_0209b1ec(s32);

s32 func_ov123_0209a854(void) {
    u64 t;
    s32 i;
    u8 *p;
    if (*(s32 *) (func_ov123_020990d8() + 0x1A0) == 9 || *(s32 *) (func_ov123_020990d8() + 0x1A0) == 16 ||
        *(s32 *) (func_ov123_020990d8() + 0x1A0) == 17) {
        u64 now = func_0200fdf8();
        u8 *g   = func_ov123_020990d8();
        t       = ((now - *(u64 *) (g + 0x1E0)) << 6) / 0x82EA;
    } else {
        return 1;
    }
    switch (*(s32 *) (func_ov123_020990d8() + 0x1A0)) {
        case 9:
            if (t > 0x1770) {
                if (func_ov123_02096924() == 5 && *(u8 *) (func_ov123_020990d8() + 0x1AD) >= 5) {
                    if (func_ov123_0209b934(*(s32 *) (func_ov123_020990d8() + 0xF4)) == 0) {
                        return 0;
                    }
                } else {
                    u8 *g    = func_ov123_020990d8();
                    g[0x1AD] = g[0x1AD] + 1;
                    func_ov123_0209aae0(func_ov123_020990d8()[0x2D0], 3);
                }
            }
            break;
        case 16:
            if (t > 0x1770) {
                u8 *g    = func_ov123_020990d8();
                g[0x1AB] = g[0x1AB] + 1;
                if (func_ov123_020990d8()[0x1AB] > 5) {
                    if (func_ov123_020990d8()[0x15] == 0 || func_ov123_020990d8()[0x15] == 1) {
                        func_ov123_0209ad10();
                        func_ov123_0209aec8(1);
                    } else {
                        if (func_ov123_0209abd0(*(s32 *) (func_ov123_020990d8() + 0x1D4)) == 0) {
                            return 0;
                        }
                        if (func_ov123_020990d8()[0xD] != 0) {
                            u8 *h;
                            func_ov123_020990d8()[0x1AB] = 0;
                            h                            = func_ov123_020990d8();
                            *(u64 *) (h + 0x1E0)         = func_0200fdf8();
                        } else {
                            if (func_ov123_0209ba00(*(s32 *) (func_ov123_020990d8() + 0x20C)) == 0) {
                                return 0;
                            }
                        }
                    }
                } else {
                    for (i = 1; i <= func_ov123_020990d8()[0xD]; i++) {
                        u8 *q = func_ov123_020990d8();
                        if (((1 << *(u8 *) (func_ov123_020990d8() + (i + 0x2D0))) & *(s32 *) (q + 0x1D4)) == 0) {
                            func_ov123_0209aae0(*(u8 *) (func_ov123_020990d8() + (i + 0x2D0)), 2);
                        }
                    }
                }
            }
            break;
        case 17:
            if (t > *(u16 *) (func_ov123_020990d8() + 0x1B0)) {
                func_ov123_0209b1ec(4);
            }
            break;
    }
    return 1;
}
