#include "m2c.h"

extern M2C_UNK data_021dd05c;

void func_020abdec(s32 arg0) {
    s32 temp_r3;

    temp_r3                             = arg0 + 0x18;
    M2C_FIELD(&data_021dd05c, s32 *, 4) = (s32) ((M2C_FIELD(&data_021dd05c, s32 *, 4) & ~(1 << temp_r3)) | (1 << temp_r3));
}
