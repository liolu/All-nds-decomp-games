/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02168488();     /* extern */
M2C_UNK func_021684f8();     /* extern */
M2C_UNK func_0216a208();                    /* extern */

void func_020098bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0216a208(arg1, arg3);
    func_0216a208(arg2, arg3);
    if (arg4 == 0x20) {
        func_02168488(arg0, arg1, arg2, arg3, 1);
        return;
    }
    func_021684f8(arg0, arg1, arg2, arg3, 1);
}
