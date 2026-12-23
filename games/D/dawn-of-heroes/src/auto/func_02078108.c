/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052a3c();               /* extern */

void func_02078108(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r3;

    var_r3 = arg1;
    if (var_r3 == -1) {
        var_r3 = M2C_FIELD(arg0, s32 *, 8) - arg2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + var_r3;
    func_02052a3c(temp_r0, temp_r0 + arg2, (M2C_FIELD(arg0, s32 *, 8) - var_r3) - arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
}
