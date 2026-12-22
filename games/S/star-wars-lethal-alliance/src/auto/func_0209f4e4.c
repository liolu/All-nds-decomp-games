#include "m2c.h"

s32 func_02097994();                                /* extern */
s32 func_02097a2c();                    /* extern */

s32 func_0209f4e4(void *arg0, s32 arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(arg0, u8 *, 0x3C) != 0) || (M2C_FIELD(arg0, u8 *, 0x3F) == 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x3C)  = 1U;
    return func_02097a2c(func_02097994(), arg2);
}
