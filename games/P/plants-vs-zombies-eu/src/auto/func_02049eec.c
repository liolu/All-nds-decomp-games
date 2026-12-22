/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0204921c();                          /* extern */

void func_02049eec(void *arg0, void *arg1) {
    s32 temp_r0;
    s8 var_r1;

    var_r1 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg1, s8 *, 8)  = var_r1;
    temp_r0                   = func_0204921c(arg0);
    M2C_FIELD(arg1, s32 *, 0) = temp_r0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (~M2C_FIELD(arg0, s32 *, 0xAC) & (temp_r0 | M2C_FIELD(arg0, s32 *, 0xA8)));
}
