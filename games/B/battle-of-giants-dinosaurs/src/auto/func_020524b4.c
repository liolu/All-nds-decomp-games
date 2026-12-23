/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020524b4(void ***arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, 0xC * arg1);
}
