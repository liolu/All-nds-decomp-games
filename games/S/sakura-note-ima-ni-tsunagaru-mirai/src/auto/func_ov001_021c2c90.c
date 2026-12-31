#include "m2c.h"

s32 func_ov001_021c44b4();
s32 func_ov001_021c2c90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_ov001_021c44b4(temp_r0, arg1, arg2, arg3, arg4, arg5);
}
