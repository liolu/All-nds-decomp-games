#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e3ec(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x2E6) < 1U) {
        func_0209b4d8(arg0, 0x21);
    }
    if ((func_02047b4c(data_02115210, 0x2E6) == 2) && (func_02047b4c(data_02115210, 0x2E7) < 1U)) {
        func_0209b4d8(arg0, 0x22);
    }
    if ((func_02047b4c(data_02115210, 0x2E7) == 2) && (func_02047b4c(data_02115210, 0x2E8) < 1U)) {
        func_0209b4d8(arg0, 0x23);
    }
    func_0209b4d8(arg0, 0x24);
}
