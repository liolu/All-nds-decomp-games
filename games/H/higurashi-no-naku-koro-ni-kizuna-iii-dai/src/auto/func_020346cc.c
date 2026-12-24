#include "m2c.h"

extern M2C_UNK data_021157a4;

s32 func_020346cc(s32 arg0) {
    s32 temp_r0;

    temp_r0                                 = (M2C_FIELD(&data_021157a4, s32 *, 0x200) & ~0xFF) | (u8) arg0;
    M2C_FIELD(&data_021157a4, s32 *, 0x200) = temp_r0;
    return temp_r0;
}
