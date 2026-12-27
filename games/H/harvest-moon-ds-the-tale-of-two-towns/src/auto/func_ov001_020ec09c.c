/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178b9c;

s32 func_ov001_020ec09c(s32 arg0) {
    s16 temp_r1;
    s32 var_r2;
    s32 var_r3;

    var_r3 = 0;
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD(((arg0 * 0x30) + M2C_FIELD(&data_ov001_02178b9c, s32 *, 0x14) + (var_r2 * 2)), s16 *, 4);
        var_r2 += 1;
        if (temp_r1 != -1) {
            var_r3 += 1;
        }
    } while (var_r2 < 4);
    return var_r3;
}
