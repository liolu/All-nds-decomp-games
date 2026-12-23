/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ae4c();                        /* extern */
M2C_UNK func_0202ae80();               /* extern */
M2C_UNK func_0202afb8();               /* extern */
s32 func_02032764();                        /* extern */

s32 func_0200b9c4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((8 & M2C_FIELD(arg0, s32 *, 4)) && ((temp_r0 = func_02032764(arg1, arg2), (temp_r0 == 0)) || (temp_r0 == 3))) {
        M2C_FIELD(arg0, s8 *, 8) = 0;
        return 1;
    }
    if (0x20 & M2C_FIELD(arg0, s32 *, 4)) {
        func_0202ae80(arg1, arg2, 7);
    }
    if (0x10 & M2C_FIELD(arg0, s32 *, 4)) {
        func_0202afb8(arg1, arg2, 7);
    }
    if ((0x40 & M2C_FIELD(arg0, s32 *, 4)) && (func_0202ae4c(arg1, arg2) & 0xF)) {
        M2C_FIELD(arg0, s8 *, 8) = 0;
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    return 0;
}
