#include "m2c.h"

s32 func_020382e0();                        /* extern */
s32 func_020833f4();                    /* extern */
extern void *data_02115210;

void func_02082dc0(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;

    var_r4 = 0x3F800000;
    var_r8 = 0;
    if (func_020833f4(arg0, 0x170) > 0) {
        do {
            var_r4 = func_020382e0(var_r4, 0x3F99999A);
            var_r8 += 1;
        } while (var_r8 < func_020833f4(arg0, 0x170));
    }
    var_r8_2 = 0;
    if (func_020833f4(arg0, 0x171) > 0) {
        do {
            var_r4 = func_020382e0(var_r4, 0x3FC00000);
            var_r8_2 += 1;
        } while (var_r8_2 < func_020833f4(arg0, 0x171));
    }
    var_r8_3 = 0;
    if (func_020833f4(arg0, 0x172) > 0) {
        do {
            var_r4 = func_020382e0(var_r4, 0x40000000);
            var_r8_3 += 1;
        } while (var_r8_3 < func_020833f4(arg0, 0x172));
    }
    M2C_FIELD(data_02115210, s32 *, 0xA0) = var_r4;
}
