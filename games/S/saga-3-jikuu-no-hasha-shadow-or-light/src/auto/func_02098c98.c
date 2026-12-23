/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02098c98(s32 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r1;

    temp_r3 = *arg3;
    temp_r1 = *arg2;
    if (temp_r1 < temp_r3) {
        var_r1 = (s32) (temp_r1 - temp_r3) >> 1;
    } else {
        var_r1 = (temp_r1 - temp_r3) * 2;
    }
    *arg0 = var_r1;
}
