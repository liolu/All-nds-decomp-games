/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020189bc(void *arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x90);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x20)(temp_r0, arg1, arg1, arg1);
}
