/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02122d24;
extern s32 data_027c0004;

void func_0201ab8c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    temp_r1 = (arg0 * 0x54) + ((data_027c0004 * 0x150) + (s32) &data_02122d24);
    if (M2C_FIELD(temp_r1, u8 *, 0x4E) == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x38);
    if ((s32) (M2C_FIELD(temp_r1, s32 *, 4) - 0x800000) < temp_r2) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (temp_r2 + 0x800000);
    }
    temp_r2_2 = M2C_FIELD(temp_r1, s32 *, 0x3C);
    if ((s32) (M2C_FIELD(temp_r1, s32 *, 4) + 0x800000) > temp_r2_2) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (temp_r2_2 - 0x800000);
    }
    temp_r2_3 = M2C_FIELD(temp_r1, s32 *, 0x34);
    if ((s32) (M2C_FIELD(temp_r1, s32 *, 8) - 0x600000) < temp_r2_3) {
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) (temp_r2_3 + 0x600000);
    }
    temp_r2_4 = M2C_FIELD(temp_r1, s32 *, 0x40);
    if ((s32) (M2C_FIELD(temp_r1, s32 *, 8) + 0x600000) > temp_r2_4) {
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) (temp_r2_4 - 0x600000);
    }
}
