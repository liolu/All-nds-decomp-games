/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0204926c;

s32 func_ov001_020ef140(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (((u32) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0204926c + (var_r2 * 0x10))), s32 *, 0xC) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0x36) {
        return 0;
    }
    goto loop_1;
}
