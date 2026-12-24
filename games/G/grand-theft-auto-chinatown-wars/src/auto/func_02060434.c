/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_02060434(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s8 *new_var;
    void *var_r5;
    u32 var_r6;
    var_r5                              = arg0;
    *((s8 *) (((s8 *) var_r5) + 0x11D)) = arg1;
    var_r6                              = 0;
    do {
        new_var = ((s8 *) var_r5) + 8;
        temp_r0 = *((s32 *) new_var);
        if (temp_r0) {
            func_0200c420(temp_r0, (s32) arg1);
        }
        temp_r0_2 = *((s32 *) (((s8 *) var_r5) + 0x88));
        if (temp_r0_2 != 0) {
            func_0200c420(temp_r0_2, (s32) arg1);
        }
        var_r5 += 4;
        var_r6 += 1;
    } while (var_r6 < 0x20U);
}
