#include "m2c.h"

M2C_UNK func_020148e8(); /* extern */
M2C_UNK func_0203650c();                /* extern */

s32 func_ov002_0217a9e8(s32 arg0) {
    func_0203650c(arg0 + 0x2C, 0x1000);
    func_020148e8(0x04001050, 1, 0x2E, 0x17, 8);
    return 1;
}
