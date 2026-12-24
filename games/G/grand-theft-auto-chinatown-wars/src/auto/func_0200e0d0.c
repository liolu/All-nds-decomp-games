/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
void func_0200e0d0(s32 arg0, s16 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    void *temp_r1;

    temp_r0                      = func_021366d4(arg0);
    temp_r2                      = *(M2C_UNK *) arg0;
    *(M2C_UNK *) arg0            = (s32) (temp_r2 + 1);
    temp_r1                      = arg0 + (temp_r2 * 2);
    M2C_FIELD(temp_r1, s16 *, 4) = arg1;
    func_021366e8(temp_r0, (s32) temp_r1);
}
