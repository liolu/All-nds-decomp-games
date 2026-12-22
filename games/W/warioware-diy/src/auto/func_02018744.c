/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                         /* extern */

void func_02018744(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    var_r2  = 1;
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        var_r2 = 0;
    }
    if (arg1 == var_r2) {
        return;
    }
    func_0201856c(0x206);
}
