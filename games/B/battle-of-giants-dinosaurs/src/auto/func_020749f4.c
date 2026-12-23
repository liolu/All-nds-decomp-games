/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02014d58();                    /* extern */

s32 func_020749f4(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) >= temp_r1) {
        sp4 = temp_r1;
        sp0 = 0x14;
        if (func_02014d58(&sp4, &sp0) == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
