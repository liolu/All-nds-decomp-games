#include "m2c.h"

s32 func_0205c038();                    /* extern */
M2C_UNK func_0205c3c8();                     /* extern */
extern s32 data_020f57c0;

s32 func_0205cc1c(s32 arg0, M2C_UNK arg1) {
    func_0205c3c8(arg1);
    return (arg0 * 0x14) + func_0205c038(data_020f57c0, arg1);
}
