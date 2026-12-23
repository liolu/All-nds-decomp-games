/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009548();                         /* extern */

void func_0204c5d4(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r3                   = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_r1                   = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_r3;
    func_02009548(temp_r1);
}
