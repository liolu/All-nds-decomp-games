/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_020697d8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 4);
    var_r0  = 0x10;
    if (arg2 == 0) {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0) = var_r0;
    M2C_FIELD(temp_r3, s32 *, 4) = 0;
}
