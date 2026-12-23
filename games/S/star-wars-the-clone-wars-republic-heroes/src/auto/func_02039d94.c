/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02039d94(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0x34)(temp_r0, M2C_FIELD(temp_r0, s32 *, 0xB4) & ~8);
}
