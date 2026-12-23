/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02026ca8();                             /* extern */
M2C_UNK func_02026cbc();                    /* extern */

void func_02026898(void *arg0) {
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x130);
    if (func_02026ca8(temp_r4) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02026cbc(temp_r4, var_r1);
}
