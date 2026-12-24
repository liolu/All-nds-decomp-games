/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062340();                 /* extern */

void func_02062324(void *arg0, u8 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, u8 *, 0x52C) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x52C) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02062340(arg0, var_r1);
}
