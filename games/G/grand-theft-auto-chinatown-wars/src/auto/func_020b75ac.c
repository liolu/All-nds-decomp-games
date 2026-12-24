/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_021ec814;

u32 func_020b75ac(s32 arg0, u16 *arg1) {
    u16 *var_r2;
    u32 var_r0;

    var_r2 = &data_021ec814;
    var_r0 = 0;
loop_1:
    if (*var_r2 != *arg1) {
        var_r0 += 1;
        var_r2 = (u16 *) ((s8 *) var_r2 + 0xC);
        if (var_r0 >= 6U) {
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
