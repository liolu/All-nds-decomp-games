/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020716dc();                            /* extern */
M2C_UNK func_0207175c();                            /* extern */

void func_020717d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_0207175c();
        return;
    }
    func_020716dc();
}
