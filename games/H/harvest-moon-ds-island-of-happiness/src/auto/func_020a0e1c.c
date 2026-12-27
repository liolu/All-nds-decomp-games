#include "m2c.h"

s32 func_020a0250();                    /* extern */
M2C_UNK func_020a05f8();                     /* extern */
extern s32 data_02115210;

s32 func_020a0e1c(s32 arg0, M2C_UNK arg1) {
    func_020a05f8(arg1);
    return (arg0 * 0x14) + func_020a0250(data_02115210, arg1);
}
