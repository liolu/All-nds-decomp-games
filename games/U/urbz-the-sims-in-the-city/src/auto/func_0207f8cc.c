/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_0207f94c();                                /* extern */
extern s32 data_021420d0;

u8 func_0207f8cc(s32 arg0) {
    s32 temp_r2;
    u32 temp_r0;
    u8 var_r0;

    temp_r0 = func_0207f94c();
    if (arg0 != -1) {
        temp_r2 = (arg0 * 0xC) + data_021420d0;
        if (M2C_FIELD(temp_r2, s8 *, 0x1D) != 0) {
            return 0U;
        }
        if (temp_r0 > 4U) {
            if (M2C_FIELD(temp_r2, s8 *, 0x1C) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        M2C_FIELD(temp_r2, s8 *, 0x1C) = 1;
        return 1U;
    }
    return 0U;
}
