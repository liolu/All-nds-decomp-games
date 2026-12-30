#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_02083f6c(); /* extern */
extern M2C_UNK data_0210f110;

s32 func_02036350(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    return 1;
}
