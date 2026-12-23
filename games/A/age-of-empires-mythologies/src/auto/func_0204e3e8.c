/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02140fa0;

void func_0204e3e8(void *arg0) {
    void *temp_r1;
    void *temp_r3;

    temp_r3                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02140fa0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    temp_r1                        = temp_r3 + 4;
    M2C_FIELD(temp_r1, void **, 4) = temp_r1;
    M2C_FIELD(temp_r3, void **, 4) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
}
