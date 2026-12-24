#include "m2c.h"

void func_0205c93c();
void func_020a884c(s32 arg0) {
    s16 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = ((s16 *) arg0)[var_r5];
        if (temp_r0 != -1) {
            func_0205c93c((s32) (u16) temp_r0);
        }
        var_r5 += 1;
    } while (var_r5 < 6);
}
