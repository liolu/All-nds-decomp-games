/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202b030(void *arg0, void *arg1) {
    s32 temp_r3_2;
    void *temp_r3;

    M2C_FIELD(arg0, void **, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    temp_r3                        = M2C_FIELD(arg0, void **, 0x3C);
    temp_r3_2                      = M2C_FIELD(temp_r3, s16 *, 0x22) * M2C_FIELD(temp_r3, s16 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x2C)   = temp_r3_2;
    M2C_FIELD(arg0, s32 *, 0x2C)   = (s32) (temp_r3_2 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30));
}
