/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f9a4();                             /* extern */
M2C_UNK func_0202fc34();                         /* extern */
s32 func_020cbf8c();                             /* extern */
M2C_UNK func_020cf16c();                            /* extern */

void func_0202fcd8(s32 arg0, s32 arg1) {
    func_0202fc34(2);
    if (func_020cbf8c(arg1) != 0) {
        func_0202fc34(7);
        return;
    }
    if (func_0202f9a4(arg0) == 0) {
        func_020cf16c();
    }
}
