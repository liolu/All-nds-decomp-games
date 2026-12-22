#include "m2c.h"

s32 func_0202d4c8();                             /* extern */
M2C_UNK func_02034b4c();                 /* extern */

s32 func_02034b5c(void *arg0, s16 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x91C) != 0) {
        return 0;
    }
    temp_r0                       = func_0202d4c8(arg1);
    M2C_FIELD(arg0, s32 *, 0x91C) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x924) = arg1;
    func_02034b4c(arg0, M2C_FIELD(arg0, s32 *, 0x91C));
    return 1;
}
