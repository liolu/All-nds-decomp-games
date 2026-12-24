/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov105_02226bec();                       /* extern */
M2C_UNK func_ov105_02228c68();    /* extern */

void func_ov105_02228c48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_ov105_02226bec(arg0 + 0x24);
    sp0     = (s32) M2C_FIELD(&sp0, u8 *, 0x14);
    func_ov105_02228c68(temp_r0, arg2, arg3, arg4);
}
