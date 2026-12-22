/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02122864;
extern s32 data_027c0004;

void func_02016948(s32 arg0) {
    s32 temp_r1;

    temp_r1                         = (arg0 * 0x6C) + ((data_027c0004 * 0x1B8) + (s32) &data_02122864 + 8);
    M2C_FIELD(temp_r1, s16 *, 0x60) = 0;
    M2C_FIELD(temp_r1, s16 *, 0x64) = 0;
    M2C_FIELD(temp_r1, s16 *, 0x68) = 0;
}
