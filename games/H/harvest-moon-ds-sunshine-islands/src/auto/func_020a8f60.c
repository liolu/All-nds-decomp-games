#include "m2c.h"

s32 func_020254c8();                        /* extern */
s32 func_020a95fc();                    /* extern */
extern void *data_020f57c0;

void func_020a8f60(M2C_UNK arg0) {
    s32 var_r4;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;

    var_r4 = 0x3F800000;
    var_r8 = 0;
    if (func_020a95fc(arg0, 0x1A3) > 0) {
        do {
            var_r4 = func_020254c8(var_r4, 0x3F99999A);
            var_r8 += 1;
        } while (var_r8 < func_020a95fc(arg0, 0x1A3));
    }
    var_r8_2 = 0;
    if (func_020a95fc(arg0, 0x1A4) > 0) {
        do {
            var_r4 = func_020254c8(var_r4, 0x3FC00000);
            var_r8_2 += 1;
        } while (var_r8_2 < func_020a95fc(arg0, 0x1A4));
    }
    var_r8_3 = 0;
    if (func_020a95fc(arg0, 0x1A5) > 0) {
        do {
            var_r4 = func_020254c8(var_r4, 0x40000000);
            var_r8_3 += 1;
        } while (var_r8_3 < func_020a95fc(arg0, 0x1A5));
    }
    M2C_FIELD(data_020f57c0, s32 *, 0x98) = var_r4;
}
