#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_02083478(); /* extern */
extern M2C_UNK data_0210c074;

s32 func_02035d04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    return 1;
}
