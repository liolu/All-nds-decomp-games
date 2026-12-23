/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffce60();     /* extern */
M2C_UNK func_020e9ba4();                         /* extern */
M2C_UNK func_020e9ce8();          /* extern */
M2C_UNK func_020eae20(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_020e9af8(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5, s32 arg6) {
    s32 sp4;

    sp4 = arg2;
    func_020e9ce8(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_020e9ba4(arg0);
        if (arg4 != NULL) {
            func_020eae20(arg0, arg4, arg5);
            if (arg6 != 0) {
                func_01ffce60(arg0, arg1, sp4, 0xC4000000 | (arg3 >> 2), 0);
                return;
            }
            func_01ffce60(arg0, arg1, sp4, 0x44000000 | (arg3 >> 2), 4);
            return;
        }
        if (arg6 != 0) {
            func_01ffce60(arg0, arg1, sp4, 0x84000000 | (arg3 >> 2), 0);
            return;
        }
        func_01ffce60(arg0, arg1, sp4, 0x04000000 | (arg3 >> 2), 4);
    }
}
