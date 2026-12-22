#include "m2c.h"

extern M2C_UNK data_020f3674;
extern M2C_UNK data_020f3690;
extern s32 data_02151224;

void func_020656a4(void) {
    M2C_UNK (*temp_r0)();

    if (M2C_FIELD(&data_020f3674, s32 *, 8) == -1) {
        return;
    }
    if (!(data_02151224 & 2)) {
        return;
    }
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020f3690 + (M2C_FIELD(&data_020f3674, s32 *, 8) * 0xC)));
    if (temp_r0 != NULL) {
        temp_r0();
    }
    data_02151224 &= ~2;
}
