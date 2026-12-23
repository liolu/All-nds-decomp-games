/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                             /* extern */
s32 func_0207bf30();                        /* extern */

s32 func_0207a5d0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffba00(M2C_FIELD(arg0, s32 *, 0x24));
    if (temp_r0 != 0) {
        return func_0207bf30(temp_r0, arg1);
    }
    return 0;
}
