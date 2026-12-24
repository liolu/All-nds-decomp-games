/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov105_02226bec();                  /* extern */
M2C_UNK func_ov105_02228e60();   /* extern */

void func_ov105_02228e38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[3];

    func_02001ff8(sp0, arg3);
    func_ov105_02228e60(func_ov105_02226bec(arg0 + 0x24, arg1), arg2, sp0);
}
