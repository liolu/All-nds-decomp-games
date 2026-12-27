/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178abc;

s32 func_ov001_020de3d4(s32 arg0) {
    s32 var_ip;
    void *temp_r2;

    var_ip = 0;
loop_1:
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (var_ip * 4)));
    if ((temp_r2 != NULL) && (M2C_FIELD(temp_r2, u8 *, 6) == 0) && (arg0 == M2C_FIELD(temp_r2, u8 *, 0))) {
        return 1;
    }
    var_ip += 1;
    if (var_ip >= 0x10) {
        return 0;
    }
    goto loop_1;
}
