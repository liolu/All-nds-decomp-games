/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c848();                 /* extern */
s32 func_0203fcb8();              /* extern */
s32 func_0204218c();                             /* extern */
s32 func_0206ab28();                             /* extern */

s32 func_020401f8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r1;

    temp_r6 = M2C_FIELD(arg0, s32 *, 4);
    if (func_0204218c(temp_r6) != 0) {
        return 0;
    }
    temp_r0 = func_0206ab28(0x14);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0203fcb8(temp_r0, temp_r6, arg1, M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_0203c848(arg0, var_r1);
    return 1;
}
