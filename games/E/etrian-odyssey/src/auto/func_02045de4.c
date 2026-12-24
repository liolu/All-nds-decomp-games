#include "m2c.h"

void func_02045de4(u16 *arg0, s32 arg1) {
    s32 var_ip;
    u16 *var_r0;

    var_r0 = arg0;
    var_ip = 0;
    if ((arg1 > 0) && (arg1 > 0)) {
        do {
            var_ip += 1;
            if (*var_r0 == 0) {
                *var_r0 = 0x40;
            }
            var_r0 = (u16 *) ((s8 *) var_r0 + 2);
        } while (var_ip < arg1);
    }
}
