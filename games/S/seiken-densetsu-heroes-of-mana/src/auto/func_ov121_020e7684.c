#include "m2c.h"

M2C_UNK GXx_SetMasterBrightness_(s32, s32);         /* extern */
M2C_UNK func_0200af18(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov121_020e766c(M2C_UNK);               /* extern */

void func_ov121_020e7684(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r10;

    var_r10 = arg0;
    if (var_r10 > 0) {
        return;
    }
    do {
        func_ov121_020e766c(arg2);
        if (arg1 & 1) {
            GXx_SetMasterBrightness_(0x0400006C, var_r10);
            func_0200af18(0x04000050, 4, 8, 9, 0xE);
        }
        if (arg1 & 2) {
            GXx_SetMasterBrightness_(0x0400106C, var_r10);
            func_0200af18(0x04001050, 4, 8, 9, 0xE);
        }
        var_r10 += 1;
    } while (var_r10 <= 0);
}
