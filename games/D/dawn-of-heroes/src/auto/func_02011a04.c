/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_0203656c(); /* extern */
extern s32 data_020a78e8;

s32 func_02011a04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg4 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    if ((arg1 == 0) || (func_0203656c(arg1, M2C_FIELD(arg0, s32 *, 0xE0), arg0, arg2, arg3, arg5, arg6) == 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (data_020a78e8 + 0x9C);
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    return arg1;
}
