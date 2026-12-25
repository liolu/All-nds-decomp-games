/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s8 *func_0200f31c(u8 *arg0, s8 *arg1) {
    s8 *temp_r3;
    s8 *var_r0;
    s8 *var_r1;

    var_r0  = arg0;
    var_r1  = arg1;
    temp_r3 = var_r0;
    if (*var_r1 != 0) {
        do {
            *var_r0 = *var_r1;
            var_r0 += 1;
            var_r1 += 1;
        } while (*var_r1 != 0);
    }
    *var_r0 = 0;
    return temp_r3;
}
