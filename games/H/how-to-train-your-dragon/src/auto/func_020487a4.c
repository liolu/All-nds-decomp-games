/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086ac();               /* extern */

void func_020487a4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r4;

    var_r4  = arg2;
    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) (temp_r2 + var_r4) >= temp_r3) {
        var_r4 = temp_r3 - temp_r2;
    }
    func_020086ac(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) + temp_r2, var_r4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
}
