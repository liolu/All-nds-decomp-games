#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e32c(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x2DF) < 1U) {
        func_0209b4d8(arg0, 0x1D);
    }
    if ((func_02047b4c(data_02115210, 0x2DF) == 2) && (func_02047b4c(data_02115210, 0x2E0) < 1U)) {
        func_0209b4d8(arg0, 0x1E);
    }
    if ((func_02047b4c(data_02115210, 0x2E0) == 2) && (func_02047b4c(data_02115210, 0x2E1) < 1U)) {
        func_0209b4d8(arg0, 0x1F);
    }
    func_0209b4d8(arg0, 0x20);
}
