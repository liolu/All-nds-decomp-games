#include "m2c.h"

s32 func_020382e0();                    /* extern */
s32 func_02067730();                    /* extern */
extern void *data_02115210;

void func_02082eec(void) {
    s32 var_r4;

    var_r4 = 0x3F800000;
    if (func_02067730(0x174, 1) > 0) {
        var_r4 = func_020382e0(0x3F800000, 0x40000000);
    }
    if (func_02067730(0x175, 1) > 0) {
        var_r4 = func_020382e0(var_r4, 0x3F000000);
    }
    M2C_FIELD(data_02115210, s32 *, 0xA4) = var_r4;
}
