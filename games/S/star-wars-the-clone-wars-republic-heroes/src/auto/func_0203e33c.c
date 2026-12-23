/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c848();                 /* extern */
s32 func_0203e374();                   /* extern */
s32 func_0206ab28();                             /* extern */

void func_0203e33c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0x14);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0203e374(temp_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
    func_0203c848(arg0, var_r1);
}
