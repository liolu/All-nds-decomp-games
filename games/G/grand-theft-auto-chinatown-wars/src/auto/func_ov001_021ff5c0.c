/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff5c0(s32 arg0, s32 arg1) {
    u32 var_r7;
    u32 var_r0;
    s32 var_r2;
    s32 var_r1;

    var_r1 = arg1;
    var_r0 = 0;
    do {
        var_r7 = var_r0;
        var_r2 = 0;
    loop_2:
        if (var_r7 & 1) {
            var_r7 = (var_r7 >> 1) ^ 0xEDB88320;
        } else {
            var_r7 = var_r7 >> 1;
        }
        var_r2 += 1;
        if (var_r2 < 8) {
            goto loop_2;
        }
        var_r0 += 1;
        *(M2C_UNK *) var_r1 = var_r7;
        var_r1 += 4;
    } while ((s32) var_r0 < 0x100);
    return (s32) var_r0;
}
