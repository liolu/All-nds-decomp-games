#include "m2c.h"
s32 func_ov123_020990d8(void);
void func_ov123_0209d8b0(s32, s32, s32, s32, s32 *, s32);
s32 func_ov123_0209c218(void);
u64 func_0200fdf8(void);
s32 func_ov123_0209a7d4(s32 a, s32 b) {
    s32 tmp[2];
    s32 fl;
    s32 g;
    if (b != 0xd) {
        fl = 0;
    } else {
        tmp[0] = *(s32 *) (func_ov123_020990d8() + 0x20c);
        fl     = 1;
    }
    func_ov123_0209d8b0(b, a, 0, 0, tmp, fl);
    if (func_ov123_0209c218() != 0) {
        return 0;
    }
    g                    = func_ov123_020990d8();
    *(u64 *) (g + 0x1e8) = func_0200fdf8();
    return 1;
}
