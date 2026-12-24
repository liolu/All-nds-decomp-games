/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200566c();                           /* extern */

s32 func_02005630(u16 *arg0, u16 *arg1) {
    u16 *var_r4;
    u16 *var_r5;
    u32 temp_r6;
    u32 var_r2;

    var_r4  = arg1;
    var_r5  = arg0;
    temp_r6 = func_0200566c();
    if (temp_r6 != func_0200566c(var_r4)) {
        return 0;
    }
    var_r2 = 0;
    if (var_r2 < temp_r6) {
        do {
            if (*var_r5 != *var_r4) {
                return 0;
            }
            var_r2 += 1;
            var_r4 = (u16 *) ((s8 *) var_r4 + 2);
            var_r5 = (u16 *) ((s8 *) var_r5 + 2);
        } while (var_r2 < temp_r6);
    }
    return 1;
}
