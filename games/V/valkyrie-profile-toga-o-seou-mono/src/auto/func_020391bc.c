#include "m2c.h"

void func_020391bc(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *var_r0;
    s16 *var_r1;
    s16 temp_r3;
    s32 var_r2;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 <= 0) {
        return;
    }
    do {
        temp_r3 = *var_r1;
        var_r1  = (s16 *) ((s8 *) var_r1 + 2);
        var_r2 -= 1;
        *var_r0 = temp_r3;
        var_r0  = (s16 *) ((s8 *) var_r0 + 2);
    } while (var_r2 > 0);
}
