#include "m2c.h"
s32 func_020cd920();
s32 func_02071dec();
void func_02071da0(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 temp_r0;
    s8 *src;
    s8 *dst;

    if ((arg0 != 0) && (arg1 != 0)) {
        src     = (s8 *) arg0;
        dst     = (s8 *) arg1;
        temp_r0 = func_020cd920(arg0);
        for (var_r4 = 0; var_r4 < temp_r0; var_r4++) {
            dst[var_r4] = (s8) func_02071dec((s32) src[var_r4]);
        }
        dst[var_r4] = 0;
    }
}
