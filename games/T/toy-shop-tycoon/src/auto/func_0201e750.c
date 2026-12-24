/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200f3d4();           /* extern */
s32 func_02012c2c();                         /* extern */
M2C_UNK func_02012c48();                /* extern */
s32 func_02027174();                    /* extern */

void *func_0201e750(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0                   = func_02012c2c(arg1);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    temp_r0_2                 = temp_r0 + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
    temp_r0_3                 = func_02027174(temp_r0_2, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_3;
    func_0200f3d4(temp_r0_3, 0, M2C_FIELD(arg0, s32 *, 8));
    func_02012c48(M2C_FIELD(arg0, s32 *, 0), arg1);
    return arg0;
}
