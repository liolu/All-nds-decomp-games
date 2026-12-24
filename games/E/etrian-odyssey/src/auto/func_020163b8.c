#include "m2c.h"

M2C_UNK func_02016428(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_02018924(s32, M2C_UNK);                /* extern */

void func_020163b8(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x18;
    if (arg1 & 0x80000) {
        func_02018924(temp_r0, 0);
    } else {
        func_02018924(temp_r0, 1);
    }
    func_02016428(arg0, arg1, 0, arg2, arg3, arg4, arg5, arg6);
}
