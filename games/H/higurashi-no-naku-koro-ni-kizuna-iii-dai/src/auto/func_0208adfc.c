#include "m2c.h"

void func_0208adfc(u16 *arg0, u16 *arg1, u32 arg2) {
    u16 *var_r0;
    u16 *var_r1;
    u16 temp_r3;
    u32 var_ip;

    var_r0 = arg0;
    var_r1 = arg1;
    for (var_ip = 0; var_ip < arg2; var_ip += 1) {
        temp_r3 = *var_r0;
        var_r0  = (u16 *) ((s8 *) var_r0 + 2);
        *var_r1 = temp_r3;
        var_r1  = (u16 *) ((s8 *) var_r1 + 2);
    }
}
