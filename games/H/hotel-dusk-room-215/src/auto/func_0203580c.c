#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_02082758(); /* extern */
extern M2C_UNK data_0210bc08;

s32 func_0203580c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
    return 1;
}
