/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007db4(void *arg0, s16 arg1, s16 arg2) {
    void **temp_r0;

    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    M2C_FIELD(arg0, void ***, 0) = (void **) (arg0 + 0xC);
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = arg2;
    temp_r0                      = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(arg0, s32 *, 8)    = M2C_FIELD(*temp_r0, s32(**)(void **, s16), 0x10)(temp_r0, M2C_FIELD(arg0, s16 *, 4));
}
