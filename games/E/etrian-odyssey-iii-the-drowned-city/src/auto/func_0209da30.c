/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */

s32 func_0209da30(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r3;
    void *temp_r0;

    temp_r0 = func_020925bc();
    var_r3  = 0;
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 1) {
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 0xC4) * 5;
        if (((s32) (temp_r2 - 1) <= arg0) && (arg0 <= (s32) (temp_r2 + 0xA))) {
            temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC8) * 5;
            if (((s32) (temp_r1 - 1) <= arg1) && (arg1 <= (s32) (temp_r1 + 0xA))) {
                var_r3 = 1;
            }
        }
    }
    return var_r3;
}
