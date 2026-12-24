/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200f368();               /* extern */
M2C_UNK func_0200f3d4();           /* extern */

void func_0201ea38(void *arg0, u32 arg1) {
    s32 temp_r0;
    u32 temp_r3;
    u32 var_r4;

    var_r4 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 < var_r4) {
        var_r4 = arg1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    func_0200f368(temp_r0, temp_r0 + var_r4, M2C_FIELD(arg0, s32 *, 8) - var_r4);
    temp_r3                   = M2C_FIELD(arg0, u32 *, 4) - var_r4;
    M2C_FIELD(arg0, u32 *, 4) = temp_r3;
    func_0200f3d4(M2C_FIELD(arg0, s32 *, 0) + temp_r3, 0, M2C_FIELD(arg0, s32 *, 8) - temp_r3);
}
