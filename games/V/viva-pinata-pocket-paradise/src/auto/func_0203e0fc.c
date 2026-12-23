/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203e0fc(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    temp_r0                      = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x14)(temp_r0, arg1 << 0xC, arg2 << 0xC);
    }
}
