/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021300a8();
s32 func_021300d4();
s32 func_02130104(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp4;
    s32 *sp0;
    s32 (*temp_r7)(s32 *);
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r4;

    sp4     = arg2;
    temp_r7 = M2C_FIELD(arg0, s32(**)(s32 *), 4);
    sp0     = arg3;
    var_r4  = 0;
    var_r1  = temp_r7(&sp4);
    if (var_r1 != 0) {
    loop_1:
        if (var_r1 != 0xA) {
            var_r1_2 = func_021300a8((s32) arg0, var_r1);
            if (var_r1_2 == 0xFFFF) {
                var_r1_2 = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 2);
            }
            var_r4 += arg1 + M2C_FIELD((void *) func_021300d4((s32) arg0, var_r1_2), s8 *, 2);
            var_r1 = temp_r7(&sp4);
            if (var_r1 != 0) {
                goto loop_1;
            }
        }
    }
    if (sp0 != NULL) {
        if (var_r1 == 0xA) {
            var_r1_3 = sp4;
        } else {
            var_r1_3 = 0;
        }
        *sp0 = var_r1_3;
    }
    if (var_r4 > 0) {
        var_r4 -= arg1;
    }
    return var_r4;
}
