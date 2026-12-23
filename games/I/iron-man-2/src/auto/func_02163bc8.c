/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02163d80();                    /* extern */
M2C_UNK func_02168c34();               /* extern */

s32 func_02163bc8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02168c34(arg1, func_02163d80(arg0, arg2), arg3);
    return 0;
}
