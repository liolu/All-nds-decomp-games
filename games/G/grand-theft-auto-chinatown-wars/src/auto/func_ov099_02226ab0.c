/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_ov099_02223d50(); /* extern */

void func_ov099_02226ab0(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp0[3];

    func_02001ff8(sp0, arg2);
    func_020a6cf8(spC, arg1 + 0x1C);
    func_ov099_02223d50(arg0, spC, sp0);
}
