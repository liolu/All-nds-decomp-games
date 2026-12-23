/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206c740(void *arg0) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0, 0);
    temp_r2                         = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r2, s32 *, 0x44) = (s32) (8 | M2C_FIELD(temp_r2, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x10)    = 0x19;
}
