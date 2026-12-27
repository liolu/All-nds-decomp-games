#include "m2c.h"

s32 func_0208a090();                                /* extern */

u8 func_0208a134(void) {
    s32 temp_r0;
    s32 var_r3;
    u8 temp_r1;
    u8 var_ip;

    temp_r0 = func_0208a090();
    var_ip  = 0;
    var_r3  = 0;
    do {
        temp_r1 = var_ip + (u8) ((s32) (temp_r0 & (1 << var_r3)) >> var_r3);
        var_r3 += 1;
        var_ip = temp_r1;
    } while (var_r3 < 4);
    return var_ip;
}
