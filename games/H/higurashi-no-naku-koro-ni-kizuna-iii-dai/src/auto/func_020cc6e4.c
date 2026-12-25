#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105e5c;

void func_020cc6e4(s32 arg0) {
    s16 var_r3;
    s32 var_r1;

    var_r3                                  = 0x6739;
    M2C_FIELD(&data_021053d0, s32 *, 0x994) = arg0;
    if (arg0 == 1) {
        var_r3 = 0x7FFF;
    }
    var_r1 = 0;
    goto test;
body:
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02105e5c + (var_r1 * 4))), s16 *, 0x1E) = var_r3;
    var_r1                                                                        = (s32) (s16) (var_r1 + 1);
test:
    if (var_r1 < 0xE) {
        goto body;
    }
}
