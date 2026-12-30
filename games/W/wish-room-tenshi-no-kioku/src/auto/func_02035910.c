#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_02082ba8(); /* extern */
extern M2C_UNK data_0210bc88;

s32 func_02035910(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02004f18();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    return 1;
}
