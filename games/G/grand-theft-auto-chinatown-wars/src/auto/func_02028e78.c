/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028e78(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r1;

    temp_r1 = arg1 << 5;
    *arg2   = (s32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + temp_r1), u8 *, 0xD);
    *arg3   = (s32) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + temp_r1), u8 *, 0xE);
}
