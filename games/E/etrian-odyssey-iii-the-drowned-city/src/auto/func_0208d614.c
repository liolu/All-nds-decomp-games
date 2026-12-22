/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020807a0();                                /* extern */

void func_0208d614(void *arg0, s8 arg1, s8 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 0x14) = (s8) M2C_FIELD(arg0, s8 *, 0x12);
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) M2C_FIELD(arg0, s8 *, 0x13);
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    M2C_FIELD(arg0, s8 *, 0x13) = arg2;
    if (func_020807a0() != 0) {
        var_r0 = 0;
    } else {
        var_r0 = 8;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
}
