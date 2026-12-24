/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1574(s32 *arg0, s32 *arg1) {
    s32 sp0;
    s32 *var_r1;
    s32 temp_r2;

    var_r1  = arg1;
    temp_r2 = *var_r1;
    if (temp_r2 <= 0) {
        sp0    = 0 - temp_r2;
        var_r1 = &sp0;
    }
    *arg0 = *var_r1;
}
