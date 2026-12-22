#include "m2c.h"

s32 func_0200ca48();                             /* extern */
M2C_UNK func_02011268();                            /* extern */
M2C_UNK func_020112a8();                         /* extern */
M2C_UNK func_02011518();                            /* extern */

void func_02082c14(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0200ca48(arg1 - M2C_FIELD(arg0, s16 *, 0));
    temp_r0 = func_0200ca48(arg2 - M2C_FIELD(arg0, s16 *, 2));
    func_020112a8((temp_r4 * temp_r4) + (temp_r0 * temp_r0));
    func_02011518();
    func_02011268();
}
