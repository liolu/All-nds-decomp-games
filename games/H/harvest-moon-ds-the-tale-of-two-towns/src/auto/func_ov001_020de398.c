/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02178abc;

s32 func_ov001_020de398(void) {
    s32 var_r2;
    void *temp_r0;

    var_r2 = 0;
loop_1:
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_ov001_02178abc + (var_r2 * 4)));
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 6) == 0)) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0x10) {
        return 0;
    }
    goto loop_1;
}
