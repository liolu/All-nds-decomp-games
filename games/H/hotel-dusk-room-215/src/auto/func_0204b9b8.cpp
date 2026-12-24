#include "m2c.h"
extern "C" {
s16 func_0204b9b8(s8 *arg0, s32 arg1) {
    s16 var_r3;
    s32 var_ip;
    s8 *var_r0;

    var_r0 = (s8 *) (arg0);
    var_r3 = (s16) (-1);
    var_ip = (s16) (0);
loop_1:
    if (arg1 == M2C_FIELD(var_r0, s16 *, 0x42)) {
        var_r3 = (s16) (var_ip);
    } else {
        var_ip += 1;
        var_r0 += 0x4A;
        if ((s32) var_ip < 0x10) {
            goto loop_1;
        }
    }
    return (s16) (var_r3);
}
}
