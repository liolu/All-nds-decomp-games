/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov105_02226bec();
void func_ov105_022288c0();
s32 func_ov105_0222888c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 temp_r0;

    func_ov105_022288c0(func_ov105_02226bec(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x20)), arg1, arg2, arg3, (s32) arg4,
                        (s32) arg5);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 + 1);
    return temp_r0;
}
