/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
s32 func_02021af0();                             /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0201b534(void *arg0) {
    s32 sp0;
    s16 temp_r0;
    s32 var_r4;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 0) {
        return 0;
    }
    sp0    = 1;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x3F8) > 0) {
        var_r5 = arg0;
    loop_4:
        temp_r0 = M2C_FIELD(var_r5, s16 *, 0x3E0);
        if ((temp_r0 != 0) && (func_02076048(temp_r0, 0, 0), (func_01ffba00() == 0))) {
            sp0 = 0;
        } else {
            var_r4 += 1;
            var_r5 += 2;
            if (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0x3F8)) {
                goto loop_4;
            }
        }
    }
    if ((func_02021af0(M2C_FIELD(arg0, s32 *, 0x244)) != 0) && (sp0 != 0)) {
        return 1;
    }
    return 0;
}
