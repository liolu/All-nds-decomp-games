#include "m2c.h"

s32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e14c(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x226) == 0) {
        func_0209b4d8(arg0, 0x13);
    }
    if (func_02047b4c(data_02115210, 0x226) != 1) {
        return;
    }
    func_0209b4d8(arg0, 0x14);
}
