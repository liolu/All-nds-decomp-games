/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c4a8();               /* extern */
M2C_UNK func_0203c848();                 /* extern */
s32 func_020402ac();                   /* extern */
s32 func_0206ab28();                             /* extern */

void func_02040cf8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
        func_0203c4a8(temp_r4, -1, 1);
    }
    temp_r0 = func_0206ab28(0x18);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020402ac(temp_r0, temp_r4, 0);
    }
    func_0203c848(arg0, var_r1);
}
