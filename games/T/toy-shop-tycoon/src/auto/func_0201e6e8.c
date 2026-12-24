/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200f3d4();           /* extern */
s32 func_02027174();                    /* extern */

void *func_0201e6e8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0                   = arg1 + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    temp_r0_2                 = func_02027174(temp_r0, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
    func_0200f3d4(temp_r0_2, 0, M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
