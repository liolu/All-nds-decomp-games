#include "m2c.h"

s32 func_ov002_0217b89c(); /* extern */
extern M2C_UNK data_020cdafa;

s32 func_020b3718(void *arg0) {
    M2C_UNK var_r3;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r1 == 0) {
        var_r2 = 0;
    } else {
        var_r2 = 9;
    }
    if (temp_r1 == 0) {
        var_r3 = 0xA;
    } else {
        var_r3 = 0xF;
    }
    var_r0 =
        func_ov002_0217b89c(M2C_FIELD(arg0, s32 *, 0x14), (M2C_UNK *) ((s8 *) &data_020cdafa + (var_r2 * 8)), var_r2, var_r3);
    if (var_r0 == -2) {
        var_r0 = 0x10;
    }
    return var_r0;
}
