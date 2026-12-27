#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e570(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x2F4) < 1U) {
        func_0209b4d8(arg0, 0x29);
    }
    if ((func_02047b4c(data_02115210, 0x2F4) == 2) && (func_02047b4c(data_02115210, 0x2F5) < 1U)) {
        func_0209b4d8(arg0, 0x2A);
    }
    if ((func_02047b4c(data_02115210, 0x2F5) == 2) && (func_02047b4c(data_02115210, 0x2F6) < 1U)) {
        func_0209b4d8(arg0, 0x2B);
    }
    func_0209b4d8(arg0, 0x2C);
}
