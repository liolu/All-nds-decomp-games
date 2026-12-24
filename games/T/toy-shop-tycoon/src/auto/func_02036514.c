/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201fcbc();                 /* extern */
void *func_020270e8();                       /* extern */
void *func_02036560();          /* extern */

void *func_02036514(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *var_r4;

    temp_r0 = func_020270e8(0x20);
    var_r4  = temp_r0;
    if (var_r4 != NULL) {
        var_r4 = func_02036560(temp_r0, 0, arg0);
    }
    M2C_FIELD(var_r4, s32 *, 0x10) = arg1;
    M2C_FIELD(var_r4, s32 *, 0x14) = arg2;
    func_0201fcbc(arg0 + 0x104, var_r4);
    return var_r4;
}
