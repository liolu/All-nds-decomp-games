/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208cf4c();                    /* extern */
M2C_UNK func_0208d84c();               /* extern */
s32 func_0208d86c();                        /* extern */

void func_020869cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_0208d86c(arg2, arg3)) {
        func_0208d84c(arg2, arg3, 0);
    }
    func_0208cf4c(arg0, arg0 + arg1);
}
