/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02042b78(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r1;
    if (temp_r1 <= 0x1E) {
        return;
    }
    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r2;
}
