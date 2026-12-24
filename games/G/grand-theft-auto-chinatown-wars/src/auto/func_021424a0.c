/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_021424a0(s8 *arg0, s8 *arg1) {
    s8 *temp_r2;
    s8 *var_r1;
    s8 *var_r0;
    s8 temp_r5;
    var_r1  = arg1;
    temp_r2 = var_r0;
    var_r0  = arg0;
    if (0 != (*var_r1)) {
        do {
            temp_r5 = *var_r1;
            var_r1 += 1;
            *var_r0 = temp_r5;
            var_r0 += 1;
        } while (*var_r1);
    }
    *var_r0 = 0;
    return temp_r2;
}
