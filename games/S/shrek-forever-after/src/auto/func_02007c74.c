/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e6d00();               /* extern */
M2C_UNK func_020e6d4c();                         /* extern */

void func_02007c74(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg2 != 0) {
            func_020e6d00(1, arg1, 1);
            return;
        }
        func_020e6d00(1, arg1, 0);
        return;
    }
    func_020e6d4c(arg1);
}
