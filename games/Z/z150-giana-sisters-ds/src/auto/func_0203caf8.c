/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020208fc();                 /* extern */

void func_0203caf8(void *arg0, void *arg1) {
    u16 temp_r0;
    u16 var_r1;

    var_r1  = M2C_FIELD(arg0, u16 *, 8);
    temp_r0 = *M2C_FIELD(arg0, u16 **, 4);
    if ((u32) var_r1 >= (u32) temp_r0) {
        var_r1 = temp_r0 - 1;
    }
    func_020208fc(arg1, var_r1);
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
}
