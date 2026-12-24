/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020a20f8(void *arg0, s32 *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                   = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg1 * 4))), void **, 0xDE8);
    temp_r2                   = temp_r1 + 0xB4;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r1, s32 *, 0xB4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
