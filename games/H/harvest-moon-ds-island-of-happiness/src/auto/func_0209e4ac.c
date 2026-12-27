#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e4ac(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x2ED) < 1U) {
        func_0209b4d8(arg0, 0x25);
    }
    if ((func_02047b4c(data_02115210, 0x2ED) == 2) && (func_02047b4c(data_02115210, 0x2EE) < 1U)) {
        func_0209b4d8(arg0, 0x26);
    }
    if ((func_02047b4c(data_02115210, 0x2EE) == 2) && (func_02047b4c(data_02115210, 0x2EF) < 1U)) {
        func_0209b4d8(arg0, 0x27);
    }
    func_0209b4d8(arg0, 0x28);
}
