/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02028b90(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_lr;
    s32 var_r3;

    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0xAB4) = 0;
    }
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0xC1E) = 0;
    }
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0xD88) = 0;
    }
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0xEF2) = 0;
    }
    var_lr = 0;
    do {
        if (arg1 == 0) {
            M2C_FIELD(((arg2 * 0x18) + arg0 + (var_lr * 2)), s16 *, 0x105C) = 0;
        }
        var_lr += 1;
    } while (var_lr < 0xC);
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0x2154) = 0;
    }
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0x22BE) = 0;
    }
    var_r3 = 0;
    do {
        if (arg1 == 0) {
            M2C_FIELD(((arg2 * 6) + arg0 + (var_r3 * 2)), s16 *, 0x2428) = 0;
        }
        var_r3 += 1;
    } while (var_r3 < 3);
}
