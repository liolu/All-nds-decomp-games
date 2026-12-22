#include "m2c.h"

M2C_UNK func_02097994();                            /* extern */
s32 func_02097c60();                                /* extern */

s32 func_0209f3f8(void *arg0, s32 arg1) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x3C) != 0) || (M2C_FIELD(arg0, u8 *, 0x3F) == 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, u8 *, 0x3C)  = 1U;
    func_02097994();
    temp_r0 = func_02097c60();
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, u8 *, 0x3C) = 0U;
    }
    return temp_r0;
}
