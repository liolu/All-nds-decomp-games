/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d174();              /* extern */
M2C_UNK func_0207e604();                      /* extern */
s32 func_0207e978();      /* extern */
M2C_UNK func_0207eba0();                      /* extern */

s32 func_0207e904(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 1;
loop_1:
    var_r4 -= 1;
    temp_r0 = func_0206d174(M2C_FIELD(arg0, s32 *, 0x6B4), arg1, arg2, 0);
    sp4     = temp_r0;
    if ((temp_r0 <= 0) && (var_r4 >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x80) <= 0)) {
        func_0207eba0(arg0);
        temp_r0_2 = func_0207e978(arg0, 0, 0, 2, 0);
        sp8       = temp_r0_2;
        if (temp_r0_2 != 0) {
            func_0207e604(arg0);
            return sp8;
        }
        if (var_r4 < 0) {
            goto block_7;
        }
        goto loop_1;
    }
block_7:
    if (sp4 <= 0) {
        return 3;
    }
    return 0;
}
