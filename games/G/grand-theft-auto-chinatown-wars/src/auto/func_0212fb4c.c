/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212fb4c(s32 arg0, s16 arg1) {
    s32 temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r3, s16 *, 0)   = arg1;
    M2C_FIELD(temp_r3, s16 *, 2)   = 0;
    M2C_FIELD(temp_r3, s32 *, 4)   = (s32) (M2C_FIELD(arg0, s32 *, 4) - (temp_r3 + 0x10));
    M2C_FIELD(temp_r3, s32 *, 8)   = 0;
    M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
    return temp_r3;
}
