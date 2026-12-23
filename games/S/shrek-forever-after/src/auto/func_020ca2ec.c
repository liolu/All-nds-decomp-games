/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208cf78();                                /* extern */
s32 func_020ca3c8();                         /* extern */

void func_020ca2ec(s32 *arg0, void **arg1) {
    s32 var_r0;
    void *temp_r4;

    if (M2C_FIELD(*arg1, s32 *, 4) == -1) {
        *arg0 = 0x544;
        return;
    }
    if (func_020ca3c8(arg1) != 0) {
        temp_r4 = *arg1;
        var_r0  = M2C_FIELD(temp_r4, s32 *, 4) + func_0208cf78();
    } else {
        var_r0 = M2C_FIELD(*arg1, s32 *, 4);
    }
    *arg0 = var_r0;
}
