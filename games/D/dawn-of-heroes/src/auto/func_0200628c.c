/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200628c(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x3C);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x40)(temp_r0, 0, 0x1E);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
}
