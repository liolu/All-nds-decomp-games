#include "m2c.h"

extern M2C_UNK data_ov008_021fd378;

void func_ov008_021be040(void) {
    if (M2C_FIELD(&data_ov008_021fd378, s32 *, 0) != 9) {
        M2C_FIELD(&data_ov008_021fd378, s32 *, 0) = 0;
        M2C_FIELD(&data_ov008_021fd378, s32 *, 4) = 0;
    }
}
