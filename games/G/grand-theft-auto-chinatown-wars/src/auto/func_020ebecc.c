/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020443c4();
s32 func_02044714();
s32 func_020ebecc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;

    sp0     = (s32) M2C_FIELD(&sp0, u8 *, 0x10);
    temp_r0 = func_020443c4(arg0, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if ((arg1 != 2) && (func_02044714(M2C_FIELD(temp_r0, s32 *, 0x7C)) == 0)) {
        return 0;
    }
    return temp_r0;
}
