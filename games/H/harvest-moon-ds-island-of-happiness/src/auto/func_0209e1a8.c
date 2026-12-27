#include "m2c.h"

s32 func_02047b4c();                        /* extern */
M2C_UNK func_0209b4d8();            /* extern */
extern s32 data_02115210;

void func_0209e1a8(M2C_UNK arg0) {
    if (func_02047b4c(data_02115210, 0x44) == 0) {
        func_0209b4d8(arg0, 0x15);
    }
    if ((func_02047b4c(data_02115210, 0x227) == 0) || (func_02047b4c(data_02115210, 0x227) == 2)) {
        func_0209b4d8(arg0, 0x16);
    }
    if ((func_02047b4c(data_02115210, 0x227) != 0) && (func_02047b4c(data_02115210, 0x227) != 1)) {
        return;
    }
    func_0209b4d8(arg0, 0x17);
}
