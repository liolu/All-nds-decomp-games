/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009120();
s32 func_01ff897c();
s32 func_01ff8a30();
extern M2C_UNK data_02178a30;
u8 func_ov157_02235c0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    var_r6  = arg2;
    var_r4  = 0;
    temp_r0 = var_r6 + arg4;
    sp4     = arg1;
    sp8     = arg3;
    spC     = temp_r0;
    if (var_r6 < temp_r0) {
        temp_r7 = arg1 + arg3;
        do {
            var_r5 = sp4;
            if (var_r5 < (arg1 + arg3)) {
                do {
                    if (func_02009120((s32) (&data_02178a30), 1, 3, var_r5, var_r6) == 0) {
                        var_r4 += 1;
                    }
                    var_r5 += 1;
                } while (var_r5 < temp_r7);
            }
            var_r6 += 1;
        } while (var_r6 < spC);
    }
    return (u8) (func_01ff8a30(func_01ff897c(var_r4 << 0xC, sp8 * arg4), 0x64) >> 0xC);
}
