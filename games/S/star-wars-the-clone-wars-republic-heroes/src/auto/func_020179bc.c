/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020179bc(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x28);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, 0);
}
