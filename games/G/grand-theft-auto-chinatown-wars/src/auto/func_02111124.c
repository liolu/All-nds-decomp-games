/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
s32 func_02110d4c();
extern M2C_UNK data_0216d404;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d460;
s32 func_02111124(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    sp0 = arg2;
    if (!arg1) {
        func_02143468((s32) (&data_0216d460), (s32) (&data_0216d41c), (s32) (&data_0216d404), 0xD3);
    }
    var_r6 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 4)))) > 0) {
        var_r4 = 0;
    loop_4:
        var_r0 = func_02110d4c(*((s32 *) (var_r4 + ((s8 *) (*((s32 *) (0 + ((s8 *) arg0))))))), arg1, sp0);

        if (!var_r0) {
            var_r4 += 4;
            var_r6 += 1;
            if (var_r6 >= ((s32) (*((s32 *) (((s8 *) arg0) + 4))))) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
    block_6:
        var_r0 = 0;
    }
    return var_r0;
}
