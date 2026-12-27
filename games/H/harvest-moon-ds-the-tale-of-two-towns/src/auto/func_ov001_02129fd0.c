/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219dbe0;

s32 func_ov001_02129fd0(void) {
    s32 var_r0;
    u8 temp_r1;

    var_r0  = 0;
    temp_r1 = M2C_FIELD(&data_ov001_0219dbe0, u8 *, 0xA) + 0xFE;
    if ((u32) temp_r1 > 4U) {
        return 0;
    }
    if ((1 << temp_r1) & 0x13) {
        var_r0 = 1;
    }
    return var_r0;
}
