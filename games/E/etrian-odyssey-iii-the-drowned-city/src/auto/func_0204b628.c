/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0204b628(void *arg0, s32 arg1) {
    s16 var_r2;
    s16 var_r3;

    if (arg1 > 5) {
        var_r3 = arg1 - 5;
    } else {
        var_r3 = 0;
    }
    if (arg1 > 5) {
        var_r2 = arg1 - 5;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s16 *, 4)   = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = var_r2;
    M2C_FIELD(arg0, s16 *, 8)   = var_r3;
}
