#include "m2c.h"

s32 func_02046a34();                                /* extern */
s32 func_02047b4c();                     /* extern */

u8 func_02048e7c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;

    var_r5 = (s32) (func_02046a34() + 1) >> 1;
    if (func_02047b4c(arg0, 0x2AD) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2AE) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2AF) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2B0) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2B1) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2B2) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2B3) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2B4) == 2) {
        var_r5 += 3;
    }
    if ((u32) (((s32) (M2C_FIELD(arg0, s32 *, 0x9C44) * 4) >> 0x1C) - 1) <= 1U) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2AA) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2AB) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x2AC) == 2) {
        var_r5 += 3;
    }
    if (func_02047b4c(arg0, 0x5A) != 0) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x5B) != 0) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x268) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x26A) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x26B) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x26C) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x26D) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x26F) == 2) {
        var_r5 += 1;
    }
    if (func_02047b4c(arg0, 0x270) == 2) {
        var_r5 += 1;
    }
    temp_r5_2 = var_r5 + func_02047b4c(arg0, 0x269);
    temp_r5   = temp_r5_2 + func_02047b4c(arg0, 0x271);
    return (u8) (temp_r5 + func_02047b4c(arg0, 0x26E));
}
