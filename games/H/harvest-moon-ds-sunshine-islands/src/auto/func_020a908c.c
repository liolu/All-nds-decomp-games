#include "m2c.h"

s32 func_020254c8();                    /* extern */
s32 func_020909cc();                    /* extern */
extern void *data_020f57c0;

void func_020a908c(void) {
    s32 var_r4;

    var_r4 = 0x3F800000;
    if (func_020909cc(0x1A7, 1) > 0) {
        var_r4 = func_020254c8(0x3F800000, 0x40000000);
    }
    if (func_020909cc(0x1A8, 1) > 0) {
        var_r4 = func_020254c8(var_r4, 0x3F000000);
    }
    M2C_FIELD(data_020f57c0, s32 *, 0x9C) = var_r4;
}
