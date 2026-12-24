/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_020aeef0(); /* extern */

void func_ov000_0220c8c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp4;

    func_02001968(&sp4, arg3);
    func_020aeef0(arg0, arg1, arg2, &sp4, arg4);
}
