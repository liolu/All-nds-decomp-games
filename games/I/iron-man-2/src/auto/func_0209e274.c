/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209e274(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r0                     = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 8);
}
