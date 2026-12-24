/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02129ee8(u8 *arg0) {
    int new_var;
    u8 *temp_r2;
    u8 var_r3;
    void *var_r0;
    new_var = 1;
    var_r3  = *arg0;
    var_r0  = arg0 + new_var;
    if (var_r3 != 0) {
    loop_2:
        if ((var_r3 & 0xC0) == 0xC0) {
            return var_r0 + 1;
        }

        temp_r2 = var_r0 + var_r3;
        var_r0  = temp_r2 + 1;
        var_r3  = *temp_r2;
        if (var_r3 == 0) {
            return var_r0;
        }
        goto loop_2;
    }
    return var_r0;
}
