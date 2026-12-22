/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;
extern M2C_UNK data_020f61f8;

void func_02007014(void) {
    s32 temp_r2;

    M2C_FIELD(data_020ca580, s32 *, 0x626C) = 0;
    M2C_FIELD(&data_020f61f8, s32 *, 0)     = (s32) (M2C_FIELD(&data_020f61f8, s32 *, 0) | 2);
    M2C_FIELD(data_020ca580, s32 *, 0x6274) = 0;
    temp_r2                                 = M2C_FIELD(data_020ca580, s32 *, 0x6274);
    M2C_FIELD(&data_020f61f8, s32 *, 4)     = (s32) ((s32) (temp_r2 + ((u32) (temp_r2 >> 0xB) >> 0x14)) >> 0xC);
}
