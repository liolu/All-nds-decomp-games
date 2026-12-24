#include "m2c.h"

s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0201fbf4(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_020f0a84;

s32 func_020566cc(s32 *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((M2C_FIELD(&data_020f0a84, s32 *, 0x70) == 1) &&
        (func_0201fbf4(M2C_FIELD(&data_020f0a84, s32 *, 0x7C), M2C_FIELD(&data_020f0a84, s32 *, 0x80), 0xB8, 0x10, 1, 0) ==
         1)) {
        *arg0 = 0x10;
    } else if ((func_0201f71c(0, 0x400) == 1) || (func_0201fbf4(0xC2, 0, 0x3E, 0x16, 1, 0) == 1)) {
        *arg0 = 5;
    } else if (func_0201fbf4(0xC2, 0x17, 0x10, 0x10, 1, 0) == 1) {
        *arg0 = 7;
    } else if (func_0201fbf4(0xD2, 0x17, 0x10, 0x10, 1, 0) == 1) {
        *arg0 = 8;
    } else if (func_0201fbf4(0xC2, 0x29, 0x10, 0x10, 1, 0) == 1) {
        *arg0 = 9;
    } else if (func_0201fbf4(0xD2, 0x29, 0x10, 0x10, 1, 0) == 1) {
        *arg0 = 0xA;
    } else if (func_0201fbf4(0xD, 0, 0x58, 0xD, 1, 0) == 1) {
        *arg0 = 0xB;
    } else if (func_0201fbf4(0x65, 0, 0x58, 0xD, 1, 0) == 1) {
        *arg0 = 0xC;
    } else if (func_0201fbf4(0, 0xD, 0xD, 0x58, 1, 0) == 1) {
        *arg0 = 0xD;
    } else if (func_0201fbf4(0, 0x65, 0xD, 0x58, 1, 0) == 1) {
        *arg0 = 0xE;
    } else if (func_0201fbf4(0xC2, 0x3B, 0x3E, 0x82, 1, 0) == 1) {
        *arg0 = 0xF;
    } else if (func_0201fbf4(0xD, 0xD, 0xB4, 0xB4, 1, 0) == 1) {
        *arg0 = 6;
    } else {
        var_r4 = 0;
        *arg0  = 0;
    }
    return var_r4;
}
