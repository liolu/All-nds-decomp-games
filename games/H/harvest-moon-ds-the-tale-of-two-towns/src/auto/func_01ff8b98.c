/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02188ec4;
extern M2C_UNK data_ov001_02189398;

s32 func_01ff8b98(s32 arg0) {
    s32 temp_ip;
    s32 var_r4;
    s32 var_r5;

    var_r4                                       = -1;
    M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x30) = -1;
    var_r5                                       = 0;
loop_1:
    temp_ip = *((M2C_UNK *) ((s8 *) &data_ov001_02189398 + (var_r5 * 4)));
    if (arg0 == temp_ip) {
        M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x30) = -1;
        return var_r5;
    }
    if ((var_r4 == -1) && (temp_ip == 0xFFFF)) {
        var_r4                                       = var_r5;
        M2C_FIELD(&data_ov001_02188ec4, s32 *, 0x30) = var_r5;
    }
    var_r5 += 1;
    if (var_r5 >= 0x60) {
        return -1;
    }
    goto loop_1;
}
