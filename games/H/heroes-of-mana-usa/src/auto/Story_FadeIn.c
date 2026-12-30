#include "m2c.h"

M2C_UNK GXx_SetMasterBrightness_(s32, s32);         /* extern */
M2C_UNK G2x_SetBlendAlpha_(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK Story_WaitFrames(M2C_UNK);               /* extern */

void Story_FadeIn(s32 arg0, s32 arg1) {
    s32 var_r10;

    var_r10 = arg0;
    if (var_r10 > 0) {
        return;
    }
    do {
        Story_WaitFrames(2);
        if (arg1 & 1) {
            GXx_SetMasterBrightness_(0x0400006C, var_r10);
            G2x_SetBlendAlpha_(0x04000050, 0x14, 0xB, 0x10, 0x10);
        }
        if (arg1 & 2) {
            GXx_SetMasterBrightness_(0x0400106C, var_r10);
            G2x_SetBlendAlpha_(0x04001050, 4, 8, 0x10, 0x10);
        }
        var_r10 += 1;
    } while (var_r10 <= 0);
}
