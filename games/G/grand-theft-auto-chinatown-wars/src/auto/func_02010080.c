/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02173540;

s32 func_02010080(s32 arg0, u32 arg1, s32 arg2) {
    u8 temp_r6;
    u32 var_r3;
    s32 var_r4;
    s32 var_r0;
    M2C_UNK *var_r5;

    var_r3 = 0;
    var_r5 = &data_02173540;
    var_r0 = 0xFF;
    var_r4 = 0;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 0x1C) == 0) && (arg2 != M2C_FIELD(var_r5, s32 *, 0x24))) {
            temp_r6 = M2C_FIELD(var_r5, u8 *, 0x10);
            if ((u32) temp_r6 >= var_r3) {
                var_r3 = (u32) temp_r6;
                var_r0 = var_r4;
            }
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x28);
    } while (var_r4 < 0xF);
    if (var_r3 < arg1) {
        var_r0 = 0xFF;
    }
    return var_r0;
}
