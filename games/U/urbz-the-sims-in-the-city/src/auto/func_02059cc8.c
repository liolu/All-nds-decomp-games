/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_021420d0;

s32 func_02059cc8(void) {
    s32 var_ip;
    s32 var_r0;
    s32 var_r3;
    u8 temp_r1;
    void *var_r2;

    var_r0 = 0;
    var_r2 = data_021420d0;
    var_ip = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD(var_r2, u8 *, 0x3A);
        var_r3 += 1;
        var_r2 += 0x2C;
        if (temp_r1 != 0) {
            var_ip += 1;
        }
    } while (var_r3 < 6);
    if (var_ip >= 3) {
        var_r0 = 1;
    }
    return var_r0;
}
