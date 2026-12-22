/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020175e4(); /* extern */

void func_02042c28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    if ((arg1 != 0) && (arg2 != 0)) {
        if (arg6 != 0) {
            func_020175e4(arg1, arg3, arg4 - 1, arg7, 0x412, arg2);
            func_020175e4(arg1, arg3 - 1, arg4, arg7, 0x412, arg2);
            func_020175e4(arg1, arg3 + 1, arg4, arg7, 0x412, arg2);
            func_020175e4(arg1, arg3, arg4 + 1, arg7, 0x412, arg2);
        }
        func_020175e4(arg1, arg3, arg4, arg5, 0x412, arg2);
    }
}
