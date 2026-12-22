/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                    /* extern */
s32 func_02031844();                        /* extern */

s32 func_02078adc(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    var_r4  = 0;
    if (temp_r0 & 1) {
        if (temp_r0 & 2) {
            var_r4 = 1;
        } else if (func_02031844(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)) != 0) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
            func_020310cc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
            var_r4 = 1;
        }
    }
    return var_r4;
}
