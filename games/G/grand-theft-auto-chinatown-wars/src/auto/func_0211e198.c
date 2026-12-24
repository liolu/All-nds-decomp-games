/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211d0e8();                   /* extern */
M2C_UNK func_0211d198();        /* extern */
s32 func_0211e004();                                /* extern */
s32 func_0211ef04();    /* extern */

s32 func_0211e198(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20[8];
    s32 sp0[8];

    if (M2C_FIELD(arg0, s32 *, 0xC) != 2) {
        if (func_0211e004(arg0, arg1) != 0) {
            return 1;
        }
        return 0;
    }
    if (arg2 < 0x20) {
        if (func_0211e004() != 0) {
            return 1;
        }
        return 0;
    }
    func_0211d198(sp20);
    func_0211d0e8(sp0);
    func_0211d198(arg0 + 0x68, sp0);
    if (func_0211ef04(arg0, sp20, sp0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 3;
    return 1;
}
