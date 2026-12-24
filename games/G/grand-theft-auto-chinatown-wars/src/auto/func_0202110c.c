/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

char func_0202110c(s32 arg0, void *arg1) {
    s32 *var_r2;
    s32 new_var;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    temp_r0 = (sp8 = *((s32 *) (((s8 *) arg1) + 0)));
    var_r2  = &sp8;
    if (temp_r0 <= 0) {
        sp0    = 0 - temp_r0;
        var_r2 = &sp0;
    }
    new_var   = *var_r2;
    temp_r0_2 = (spC = *((s32 *) (((s8 *) arg1) + 4)));
    var_r1    = &spC;
    if (temp_r0_2 <= 0) {
        sp4    = 0 - temp_r0_2;
        var_r1 = &sp4;
    }
    if (((s32) new_var) < ((s32) (*var_r1))) {
        return 0;
    }
    return 1;
}
