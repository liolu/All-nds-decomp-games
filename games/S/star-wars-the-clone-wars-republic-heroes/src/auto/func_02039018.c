/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039598();                        /* extern */
M2C_UNK func_0203c848();                 /* extern */
s32 func_0206ab28();                             /* extern */

void func_02039018(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r0 = func_0206ab28(8);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02039598(temp_r0, temp_r4);
    }
    func_0203c848(arg0, var_r1);
}
