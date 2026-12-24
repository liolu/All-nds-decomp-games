/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02005598(s8 *arg0, s16 **arg1) {
    s16 *var_r3;
    s8 *var_r0;
    s8 var_r1;

    var_r0 = arg0;
    var_r3 = *arg1;
    var_r1 = *var_r0;
    if (var_r1 != 0) {
        do {
            *var_r3 = (s16) (u8) var_r1;
            var_r0 += 1;
            var_r1 = *var_r0;
            var_r3 = (s16 *) ((s8 *) var_r3 + 2);
        } while (var_r1 != 0);
    }
    *var_r3 = 0;
}
