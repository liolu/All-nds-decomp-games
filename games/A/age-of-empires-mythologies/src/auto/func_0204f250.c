/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f6f0();               /* extern */

void func_0204f250(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r1;
    s32 var_r2;

    var_r1  = arg1;
    var_r2  = arg2;
    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r1 < temp_r3) {
        var_r1 = temp_r3;
    }
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r2 < temp_r3_2) {
        var_r2 = temp_r3_2;
    }
    func_0204f6f0(M2C_FIELD(arg0, s32 *, 0xC), var_r1, var_r2);
}
