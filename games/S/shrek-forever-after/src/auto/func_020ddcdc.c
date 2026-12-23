/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020dd6a8();                           /* extern */
M2C_UNK func_020dd764();                      /* extern */
M2C_UNK func_020dd780();                      /* extern */
M2C_UNK func_020dd82c();                      /* extern */
M2C_UNK func_020dd920();               /* extern */
M2C_UNK func_020dd95c();            /* extern */

s32 func_020ddcdc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void *temp_r0;

    temp_r0                         = func_020dd6a8(8);
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
    func_020dd920(temp_r0 + 0x14, arg2, 0x10);
    func_020dd95c(temp_r0 + 0x24, arg0, 0x116);
    func_020dd780(temp_r0);
    func_020dd82c(temp_r0);
    var_r5 = 1;
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        var_r5 = 0;
    }
    func_020dd764(temp_r0);
    return var_r5;
}
