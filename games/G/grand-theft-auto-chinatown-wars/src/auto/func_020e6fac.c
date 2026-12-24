/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f49fc();               /* extern */
M2C_UNK func_020f4cf4(); /* extern */

s32 func_020e6fac(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020f49fc(arg0 + 0x380, arg1, 0);
    if (temp_r0 == 4) {
        return 0;
    }
    func_020f4cf4(arg0, temp_r0, 1, 1, arg2, arg3, 1);
    return 1;
}
