#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209dde4(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x216) == 0) {
        func_0209b4d8(arg0, 5);
    }
    if (func_02047b4c(data_02115210, 0x216) == 1) {
        func_0209b4d8(arg0, 6);
    }
    if (((func_02047b4c(data_02115210, 0x216) == 0) && (func_02047b4c(data_02115210, 0x218) < 4U)) ||
        ((func_02047b4c(data_02115210, 0x216) == 1) && (func_02047b4c(data_02115210, 0x218) < 8U)) ||
        ((func_02047b4c(data_02115210, 0x216) == 2) && (func_02047b4c(data_02115210, 0x218) < 0xCU))) {
        func_0209b4d8(arg0, 7);
    }
    if (func_02047b4c(data_02115210, 0x217) < 4U) {
        func_0209b4d8(arg0, 8);
    }
    if (func_02047b4c(data_02115210, 0x219) == 0) {
        func_0209b4d8(arg0, 9);
    }
    if (func_02047b4c(data_02115210, 0x219) == 1) {
        func_0209b4d8(arg0, 0xA);
    }
    if (func_02047b4c(data_02115210, 0xF) != 0) {
        return;
    }
    func_0209b4d8(arg0, 0xB);
}
