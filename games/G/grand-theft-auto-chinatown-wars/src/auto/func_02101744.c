/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f20c4;

s32 func_02101744(void) {
    s32 *var_r2;
    s32 var_r0;

    var_r2 = &data_021f20c4;
    var_r0 = 0;
loop_1:
    if (*var_r2 != 0) {
        var_r0 += 1;
        var_r2 = (s32 *) ((s8 *) var_r2 + 4);
        if (var_r0 >= 0x20) {
            var_r0 = -1;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
