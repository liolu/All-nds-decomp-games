/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02052698;

s32 func_ov001_020bf718(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((u32) ((u32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02052698 + (var_r2 << 7))), u32 *, 0x70) >> 0x18) >= 5U) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0x100) {
        return 0;
    }
    goto loop_1;
}
