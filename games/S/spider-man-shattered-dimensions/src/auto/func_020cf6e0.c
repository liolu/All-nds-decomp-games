/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cf008();            /* extern */
s32 func_020d0ccc();                             /* extern */
s32 func_020d0cd8();                             /* extern */

void func_020cf6e0(void *arg0) {
    s32 temp_r6;
    s32 var_r0;
    s32 var_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    var_r0  = M2C_FIELD(temp_r5, s32 *, 0x78);
    var_r4  = var_r0;
    if (var_r0 != 0) {
        var_r4 = var_r0 - 4;
    }
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    temp_r6 = func_020d0ccc(var_r0);
    func_020cf008(temp_r5, temp_r6, func_020d0cd8(var_r4));
}
