#include "m2c.h"

void func_020559a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    var_r3 = arg3;
    if (var_r1 > 0x1F) {
        var_r1 = 0x1F;
    } else if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xAC) = (s8) var_r1;
    if (var_r2 > 0x1F) {
        var_r2 = 0x1F;
    } else if (var_r2 < 0) {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xAD) = (s8) var_r2;
    if (var_r3 > 0x1F) {
        var_r3 = 0x1F;
    } else if (var_r3 < 0) {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xAE) = (s8) var_r3;
}
