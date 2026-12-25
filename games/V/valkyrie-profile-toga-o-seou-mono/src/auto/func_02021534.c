/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202133c();
s32 func_02021534(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202133c(arg0, arg1);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return temp_r0;
}
