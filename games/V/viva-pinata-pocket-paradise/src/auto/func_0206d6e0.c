/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206d6e0(void *arg0) {
    void *temp_r2;

    temp_r2                         = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x18) + 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 8)(arg0, 1);
}
