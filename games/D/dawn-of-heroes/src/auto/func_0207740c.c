/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                             /* extern */
M2C_UNK func_02054fc4();                    /* extern */
M2C_UNK func_02055078();                    /* extern */
s32 func_0206d7cc();                             /* extern */
M2C_UNK func_0206d7ec();                         /* extern */
M2C_UNK func_02077534();                    /* extern */
s32 func_02077580();                             /* extern */
s32 func_02077598();                                /* extern */

s32 func_0207740c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r7;

    temp_r0 = func_02077598();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r7   = func_02077580();
    temp_r5   = func_02054fb0();
    temp_r0_2 = func_0206d7cc(temp_r5 + func_02054fb0(arg2) + 1);
    func_02054fc4(temp_r0_2, temp_r7);
    func_02055078(temp_r0_2, arg2);
    func_02077534(temp_r0, temp_r0_2);
    func_0206d7ec(temp_r0_2);
    return func_02077580(temp_r0);
}
