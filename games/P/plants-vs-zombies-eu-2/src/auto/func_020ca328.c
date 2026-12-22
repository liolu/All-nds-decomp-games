/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020ca328(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xFC)  = var_r2;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
}
