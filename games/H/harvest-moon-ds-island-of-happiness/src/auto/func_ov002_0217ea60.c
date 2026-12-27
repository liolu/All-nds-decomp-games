#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
s32 func_02058078();                    /* extern */

s32 func_ov002_0217ea60(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02058078(arg1, arg2);
    temp_r0 =
        func_0203cc68(temp_r4, func_02058078(arg1, arg3), 0x28, (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 0x18), arg2, arg3, 0, 0);
    func_0203caa8(temp_r0, 5);
    return temp_r0;
}
