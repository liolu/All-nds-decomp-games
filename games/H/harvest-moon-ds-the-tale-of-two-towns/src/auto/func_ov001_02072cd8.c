/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02072cd8(void *arg0, s32 arg1) {
    s32 var_r0;
    u16 temp_r2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 0x1B) == 7) {
        temp_r2 = M2C_FIELD(arg0, u16 *, 0x5C);
        var_r0  = 1;
        if (temp_r2 == arg1) {
            return 1;
        }
        if ((u32) (u16) (temp_r2 + 0xFFEA) > 2U) {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x5C) == arg1) {
        return 1;
    }
    return 0;
}
