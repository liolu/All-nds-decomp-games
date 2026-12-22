/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
s32 func_02037ed8();                                /* extern */

void *func_02037ba4(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    var_r0                      = func_02020f10(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_02037ed8();
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    return arg0;
}
