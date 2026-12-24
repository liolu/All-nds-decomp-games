/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211f374(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = *(M2C_UNK *) arg0;
    temp_r2 = *(M2C_UNK *) arg1;
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0);
    if (M2C_FIELD(temp_r3, s32 *, 0) != temp_r1) {
        return M2C_FIELD(temp_r3, s32 *, 0) - temp_r1;
    }
    return (s32) (s16) (M2C_FIELD(temp_r3, u16 *, 4) - M2C_FIELD(temp_r2, u16 *, 4));
}
