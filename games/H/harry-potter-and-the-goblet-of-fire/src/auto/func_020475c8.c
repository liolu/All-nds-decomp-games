/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_020475c8(s32 arg0, void ***arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = *arg1;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0xC)(temp_r0, arg2, 0x1C);
}
