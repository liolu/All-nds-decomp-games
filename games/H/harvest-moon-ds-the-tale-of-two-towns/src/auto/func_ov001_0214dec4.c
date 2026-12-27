/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c1c;

s32 func_ov001_0214dec4(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (M2C_FIELD(((var_r2 * 0x5C) + M2C_FIELD(&data_ov001_02259c1c, s32 *, 4)), s32 *, 0x8C) != 0) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 0xC) {
        return 1;
    }
    goto loop_1;
}
