/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0201c338(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = *arg1;
    if (temp_r0 == 0xFF) {
        var_r0 = 1;
    } else {
        var_r0 = temp_r0 + 1;
    }
    *arg1 = var_r0;
}
