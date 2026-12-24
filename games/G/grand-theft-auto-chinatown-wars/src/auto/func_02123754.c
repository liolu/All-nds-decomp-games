/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();
s32 func_02110b94();
s32 func_02122a20();
s32 func_02122a3c();
s32 func_02123754(void *arg0, s32 arg1, unsigned short arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    temp_r0 = func_02110b90(*((s32 *) (((s8 *) arg0) + 4)));
    var_r5  = 0;
    sp4     = temp_r0;
    if (temp_r0 > 0) {
        do {
            temp_r4 = *((s32 *) func_02110b94(*((s32 *) (((s8 *) arg0) + 4)), var_r5));
            if ((arg1 == func_02122a20(temp_r4)) && (arg2 == func_02122a3c(temp_r4))) {
                return var_r5;
            }
            var_r5 += 1;
        } while (var_r5 < sp4);
    }
    return -1;
}
