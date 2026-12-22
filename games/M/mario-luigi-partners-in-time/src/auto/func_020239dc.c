/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020349f8();                        /* extern */

void func_020239dc(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    if (arg0 != 0x1000) {
        var_r0 = func_020349f8((M2C_FIELD(arg2, u8 *, 0) + 1) << 0xC, arg0);
        if (arg0 < 0x1000) {
            var_r0 += arg0;
        }
        var_r0_2 = (var_r0 >> 0xC) - 1;
        if (var_r0_2 < 0) {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg2, u8 *, 0) = (u8) var_r0_2;
    }
    if (arg1 == 0x1000) {
        return;
    }
    var_r0_3 = func_020349f8((M2C_FIELD(arg2, u8 *, 1) + 1) << 0xC, arg1);
    if (arg1 < 0x1000) {
        var_r0_3 += arg1;
    }
    var_r0_4 = (var_r0_3 >> 0xC) - 1;
    if (var_r0_4 < 0) {
        var_r0_4 = 0;
    }
    M2C_FIELD(arg2, u8 *, 1) = (u8) var_r0_4;
}
