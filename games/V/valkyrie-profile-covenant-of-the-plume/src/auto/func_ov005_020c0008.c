#include "m2c.h"

extern s32 data_020be12c;

void func_ov005_020c0008(void *arg0) {
    s32 temp_r3;

    temp_r3                       = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x578) = temp_r3;
    M2C_FIELD(M2C_FIELD((data_020be12c + ((temp_r3 - 1) * 4)), void **, 0x9A0), s8 *, 0x201) = 1;
}
