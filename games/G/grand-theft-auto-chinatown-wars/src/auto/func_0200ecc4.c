/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200ecc4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4                         = M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x70)    = (s32) (temp_r4 + 1);
    temp_r0                         = arg0 + (temp_r4 * 4);
    M2C_FIELD(temp_r0, s32 *, 0x74) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x94) = arg2;
}
