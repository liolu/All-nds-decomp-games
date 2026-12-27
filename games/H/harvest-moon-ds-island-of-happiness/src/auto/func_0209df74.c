#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209df74(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x222) == 0) {
        func_0209b4d8(arg0, 0xC);
    }
    if (func_02047b4c(data_02115210, 0x222) == 1) {
        func_0209b4d8(arg0, 0xD);
    }
    if (((func_02047b4c(data_02115210, 0x222) == 0) && (func_02047b4c(data_02115210, 0x224) < 4U)) ||
        ((func_02047b4c(data_02115210, 0x222) == 1) && (func_02047b4c(data_02115210, 0x224) < 8U)) ||
        ((func_02047b4c(data_02115210, 0x222) == 2) && (func_02047b4c(data_02115210, 0x224) < 0xCU))) {
        func_0209b4d8(arg0, 0xE);
    }
    if (((func_02047b4c(data_02115210, 0x222) == 0) && (func_02047b4c(data_02115210, 0x223) < 2U)) ||
        ((func_02047b4c(data_02115210, 0x222) >= 1U) && (func_02047b4c(data_02115210, 0x223) < 4U))) {
        func_0209b4d8(arg0, 0xF);
    }
    if (func_02047b4c(data_02115210, 0x225) == 0) {
        func_0209b4d8(arg0, 0x10);
    }
    if (func_02047b4c(data_02115210, 0x225) == 1) {
        func_0209b4d8(arg0, 0x11);
    }
    if (func_02047b4c(data_02115210, 0x21) != 0) {
        return;
    }
    func_0209b4d8(arg0, 0x12);
}
