/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffcf40();               /* extern */
s32 func_02040048();                             /* extern */
M2C_UNK func_0204008c();                            /* extern */

s32 func_0203d2b0(s32 arg0, s32 arg1, s32 arg2) {
    func_0204008c();
    func_01ffcf40(arg0, arg1, arg2);
    if (func_02040048(arg0) != 0) {
        return 1;
    }
    return 0;
}
