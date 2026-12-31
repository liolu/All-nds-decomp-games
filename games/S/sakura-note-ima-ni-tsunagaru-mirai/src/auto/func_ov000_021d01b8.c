#include "m2c.h"

s32 func_ov000_021c2cc4();
s32 func_ov000_021d01b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_ov000_021c2cc4(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x984) = 0;
    return temp_r0;
}
