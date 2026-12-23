/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba44();       /* extern */
s32 func_020887c4();                        /* extern */

void func_02027504(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0x1000) {
        var_r1 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) (var_r1 >> 3);
    temp_r0                       = func_020887c4(var_r1, 0x1800);
    func_01ffba44(arg0, temp_r0, temp_r0, temp_r0);
}
