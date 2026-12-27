#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209dcec(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x211) == 0) {
        func_0209b4d8(arg0, 0);
    }
    if (func_02047b4c(data_02115210, 0x211) == 1) {
        func_0209b4d8(arg0, 1);
    }
    if ((func_02047b4c(data_02115210, 2) != 0) && (func_02047b4c(data_02115210, 0x211) == 2)) {
        func_0209b4d8(arg0, 2);
    }
    if (func_02047b4c(data_02115210, 0x211) < 2U) {
        return;
    }
    if (func_02047b4c(data_02115210, 0xA) == 0) {
        func_0209b4d8(arg0, 3);
    }
    if (func_02047b4c(data_02115210, 0xB) != 0) {
        return;
    }
    func_0209b4d8(arg0, 4);
}
