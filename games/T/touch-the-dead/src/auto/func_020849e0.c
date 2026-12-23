/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_0208ab38();                    /* extern */
M2C_UNK func_0208b3e8();               /* extern */
s32 func_0208b408();                        /* extern */

void func_020849e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_0208b408(arg2, arg3)) {
        func_0208b3e8(arg2, arg3, 0);
    }
    func_0208ab38(arg0, arg0 + arg1);
}
