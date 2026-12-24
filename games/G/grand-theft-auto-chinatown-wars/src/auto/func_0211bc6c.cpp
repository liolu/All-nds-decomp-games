/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s8 *func_0211bc6c(s8 *arg0) {
    s8 *temp_r3;
    s8 *var_r0;
    s8 var_r4;

    var_r0  = (s8 *) (arg0);
    var_r4  = (s8) (*var_r0);
    temp_r3 = (s8 *) (var_r0);
    if (var_r4 != 0) {
        do {
            if (var_r4 == 0x5C) {
                *var_r0 = 0x2F;
            }
            var_r0 += 1;
            var_r4 = (s8) (*var_r0);
        } while (var_r4 != 0);
    }
    return (s8 *) (temp_r3);
}
}
