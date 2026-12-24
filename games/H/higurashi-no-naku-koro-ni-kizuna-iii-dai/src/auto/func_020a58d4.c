#include "m2c.h"

s32 func_02031310();
void func_020a58d4(u32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, s16 arg8, s16 arg9, u8 arg10) {
    switch (arg0) {
        case 0:
        case 6:
        case 7:
            func_02031310(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
        /* fallthrough */
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            return;
    }
}
