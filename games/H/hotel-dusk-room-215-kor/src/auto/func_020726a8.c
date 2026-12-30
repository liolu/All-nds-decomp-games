#include "m2c.h"
s32 func_020cc63c();
s32 func_020726f4();
void func_020726a8(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 temp_r0;
    s8 *src;
    s8 *dst;

    if ((arg0 != 0) && (arg1 != 0)) {
        src     = (s8 *) arg0;
        dst     = (s8 *) arg1;
        temp_r0 = func_020cc63c(arg0);
        for (var_r4 = 0; var_r4 < temp_r0; var_r4++) {
            dst[var_r4] = (s8) func_020726f4((s32) src[var_r4]);
        }
        dst[var_r4] = 0;
    }
}
