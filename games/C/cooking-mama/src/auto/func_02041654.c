/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0210e3a8;

void func_02041654(void) {
    void *temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0                          = (void *) func_0202f368();
    temp_r3                          = (&data_0210e3a8)[(M2C_FIELD(temp_r0, s16 *, 0x1C) + 0xB)];
    M2C_FIELD(temp_r3, s16 *, 0xC)   = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC) + 0xC8);
    temp_r3_2                        = (&data_0210e3a8)[(M2C_FIELD(temp_r0, s16 *, 0x1C) + 0xB)];
    M2C_FIELD(temp_r3_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_r3_2, u16 *, 0xE) + 0xC8);
    temp_r3_3                        = (&data_0210e3a8)[(M2C_FIELD(temp_r0, s16 *, 0x1C) + 0xB)];
    if ((u32) M2C_FIELD(temp_r3_3, u16 *, 0xC) < 0x1000U) {
        return;
    }
    M2C_FIELD(temp_r3_3, u16 *, 0xC)                                                 = 0x1000U;
    M2C_FIELD((&data_0210e3a8)[(M2C_FIELD(temp_r0, s16 *, 0x1C) + 0xB)], s16 *, 0xE) = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0x10)                                                  = 1;
}
