#include "m2c.h"

s32 func_0202d4c8();                             /* extern */
M2C_UNK func_02034aec();                 /* extern */

s32 func_02034afc(void *arg0, s16 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x910) != 0) {
        return 0;
    }
    temp_r0                       = func_0202d4c8(arg1);
    M2C_FIELD(arg0, s32 *, 0x910) = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x918) = arg1;
    func_02034aec(arg0, M2C_FIELD(arg0, s32 *, 0x910));
    return 1;
}
