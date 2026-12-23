#include "m2c.h"

void func_ov002_020ecb3c(void *arg0) {
    void *temp_r3;

    temp_r3                                               = M2C_FIELD(arg0, void **, 0x24);
    M2C_FIELD(temp_r3, s32 *, 0x10)                       = 1;
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 4), s32 *, 0xC) = 1;
    M2C_FIELD(temp_r3, s16 *, 0x16)                       = 0;
}
