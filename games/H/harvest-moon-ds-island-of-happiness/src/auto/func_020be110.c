#include "m2c.h"

M2C_UNK func_0201cdf8();       /* extern */
s32 func_02046a18();                    /* extern */
u32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

void func_020be110(void *arg0) {
    func_0201cdf8(arg0 + 0x1396, 0, 0x2C);
    M2C_FIELD(arg0, s8 *, 0x1396) = 1;
    M2C_FIELD(arg0, s8 *, 0x1397) = 1;
    M2C_FIELD(arg0, s8 *, 0x1398) = 1;
    M2C_FIELD(arg0, s8 *, 0x1399) = 1;
    if (func_02047b4c(data_02115210, 0xE) != 0) {
        M2C_FIELD(arg0, s8 *, 0x139A) = 1;
    }
    if (func_02047b4c(data_02115210, 0x20) != 0) {
        M2C_FIELD(arg0, s8 *, 0x139B) = 1;
    }
    if (func_02047b4c(data_02115210, 0x40) != 0) {
        M2C_FIELD(arg0, s8 *, 0x139C) = 1;
    }
    if (func_02047b4c(data_02115210, 0x34) != 0) {
        M2C_FIELD(arg0, s8 *, 0x139D) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26D) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x139E) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x139F) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26B) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13A0) = 1;
    }
    if (func_02047b4c(data_02115210, 0x269) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13A2) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26A) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13A3) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13A4) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26C) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13A5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13A6) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26E) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13A8) = 1;
    }
    if (func_02047b4c(data_02115210, 0x5A) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13AA) = 1;
    }
    if (func_02047b4c(data_02115210, 0x270) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13AB) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13AC) = 1;
    }
    if (func_02047b4c(data_02115210, 0x26F) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13AD) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13AE) = 1;
    }
    if (func_02047b4c(data_02115210, 0x271) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13B0) = 1;
    }
    if (func_02047b4c(data_02115210, 0x5B) >= 1U) {
        M2C_FIELD(arg0, s8 *, 0x13B2) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x13B4) = 1;
    if (func_02047b4c(data_02115210, 0x5C) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13B5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13B6) = 1;
    }
    if (func_02047b4c(data_02115210, 0x268) < 1U) {
        M2C_FIELD(arg0, s8 *, 0x13B7) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x13B8) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x13BA) = 1;
    M2C_FIELD(arg0, s8 *, 0x13BB) = 1;
    if (func_02047b4c(data_02115210, 0x2AA) >= 2U) {
        M2C_FIELD(arg0, s8 *, 0x13BF) = 1;
    }
    if (func_02047b4c(data_02115210, 0x2AB) >= 2U) {
        M2C_FIELD(arg0, s8 *, 0x13BE) = 1;
    }
    if (func_02047b4c(data_02115210, 0x2AC) >= 2U) {
        M2C_FIELD(arg0, s8 *, 0x13BC) = 1;
    }
    if (func_02047b4c(data_02115210, 0x1C5) == 0) {
        M2C_FIELD(arg0, s8 *, 0x13BD) = 1;
    }
    if (func_02046a18(data_02115210, 0x17) == 0) {
        M2C_FIELD(arg0, s8 *, 0x13C1) = 1;
    }
    if ((func_02046a18(data_02115210, 1) < 1) && (func_02046a18(data_02115210, 2) < 1)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x13C0) = 1;
}
