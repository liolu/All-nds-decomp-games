/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffce60();     /* extern */
M2C_UNK func_020e9ba4();                            /* extern */
M2C_UNK func_020eae20(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_020e9a58(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5, s32 arg6) {
    s32 sp4;

    sp4 = arg2;
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_020e9ba4();
        if (arg4 != NULL) {
            func_020eae20(arg0, arg4, arg5);
            if (arg6 != 0) {
                func_01ffce60(arg0, sp4, arg1, 0xC5000000 | (arg3 >> 2), 0x10);
                return;
            }
            func_01ffce60(arg0, sp4, arg1, 0x45000000 | (arg3 >> 2), 0x14);
            return;
        }
        if (arg6 != 0) {
            func_01ffce60(arg0, sp4, arg1, 0x85000000 | (arg3 >> 2), 0x10);
            return;
        }
        func_01ffce60(arg0, sp4, arg1, 0x05000000 | (arg3 >> 2), 0x14);
    }
}
