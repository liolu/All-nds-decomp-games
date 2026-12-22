#include "m2c.h"

extern M2C_UNK data_0229c234;

void func_020055f8(s32 arg0) {
    s32 temp_r1;

    temp_r1                         = (arg0 * 0x44) + (s32) &data_0229c234;
    M2C_FIELD(temp_r1, s8 *, 0x35)  = 1;
    M2C_FIELD(temp_r1, s32 *, 0x38) = 1;
}
