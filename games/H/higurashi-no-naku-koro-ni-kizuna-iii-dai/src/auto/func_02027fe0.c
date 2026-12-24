#include "m2c.h"

extern M2C_UNK data_02106320;
extern M2C_UNK data_02106334;

s32 func_02027fe0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    var_r1 = arg1;
    if ((u32) var_r1 > 4U) {
        var_r1 = 4;
    }
    *((M2C_UNK *) ((s8 *) &data_02106320 + ((u8) var_r1 * 4))) = arg0;
    temp_r0                                                    = (u8) var_r1 * 2;
    *(s16 *) ((s8 *) &data_02106334 + temp_r0)                 = 0;
    return temp_r0;
}
