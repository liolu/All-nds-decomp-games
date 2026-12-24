/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov007_02221d38(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;
    void *temp_r2;

    temp_r3                   = arg1 + 0x458;
    temp_r1                   = arg2 * 0x10;
    temp_r2                   = temp_r3 + temp_r1;
    M2C_FIELD(arg0, s32 *, 0) = (s32) * (s32 *) ((s8 *) temp_r3 + temp_r1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
