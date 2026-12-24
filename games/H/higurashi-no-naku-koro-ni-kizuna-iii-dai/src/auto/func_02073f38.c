#include "m2c.h"

extern void *data_020eecb8;
extern M2C_UNK data_021157a4;

void func_02073f38(s32 arg0, s32 arg1) {
    u8 temp_r0;
    u8 temp_r1;

    temp_r1                                                       = arg1 - 2;
    temp_r0                                                       = arg0 - 2;
    *((M2C_UNK *) ((s8 *) &data_021157a4 + ((temp_r1 + 2) << 6))) = temp_r1 + 0x706;
    *((M2C_UNK *) ((s8 *) &data_021157a4 + ((temp_r0 + 2) << 6))) = temp_r0 + 0x700;
    M2C_FIELD(data_020eecb8, s16 *, 0x2E)                         = 0;
}
