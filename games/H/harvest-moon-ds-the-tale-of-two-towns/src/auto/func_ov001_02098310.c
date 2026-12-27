/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d534;

void func_ov001_02098310(s32 arg0, s16 arg1, s16 arg2) {
    s32 temp_r3;

    if (M2C_FIELD(&data_ov001_0216d534, s32 *, 4) == 0) {
        return;
    }
    temp_r3                                                                       = arg0 * 0x48;
    M2C_FIELD((M2C_FIELD(&data_ov001_0216d534, s32 *, 4) + temp_r3), s16 *, 0x14) = arg1;
    M2C_FIELD((M2C_FIELD(&data_ov001_0216d534, s32 *, 4) + temp_r3), s16 *, 0x16) = arg2;
}
