/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02020ef4();                           /* extern */
s32 func_020210dc();                                /* extern */

s32 func_020211b0(s32 arg0, s32 arg1, u8 *arg2) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    if (func_020210dc() != 0) {
        temp_r0 = func_02020ef4(arg0);
        if (arg1 == 6) {
            var_r4 = 1;
            *arg2  = M2C_FIELD(temp_r0, u8 *, 0x23);
        }
    }
    return var_r4;
}
