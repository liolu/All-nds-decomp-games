/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
s32 func_02098868(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r7;
    void *var_r0;
    var_r0  = arg0;
    var_r4  = 0;
    temp_r7 = var_r0;
loop_1:
    if ((*(*((s32 **) (((s8 *) var_r0) + 0x810)))) != 0) {
        var_r5 = 0;
        if ((!var_r4) && (!var_r4)) {
        }
    } else {
        var_r5 = -1;
    }

    if (var_r5 == (-1)) {
        func_01ff80c4((s32) ((temp_r7 + 0x810) + (var_r4 * 4)), arg1);
        return var_r4;
    }
    var_r4 += 1;
    var_r0 += 4;
    if (var_r4 >= 0xC) {
        return -1;
    }
    goto loop_1;
}
