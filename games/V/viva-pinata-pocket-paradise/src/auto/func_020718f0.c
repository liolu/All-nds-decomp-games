/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_020c47f4;
extern M2C_UNK data_020c4a34;

s32 func_020718f0(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;

    var_r2 = *((M2C_UNK *) ((s8 *) &data_020c4a34 + (arg0 * 0x270)));
    if (data_020c47f4 != 0) {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_020c4a34 + ((1 - arg0) * 0x270)));
        if (var_r2 <= temp_r0) {
            var_r2 = temp_r0;
        }
    }
    return var_r2;
}
