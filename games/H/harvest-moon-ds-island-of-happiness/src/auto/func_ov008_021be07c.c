#include "m2c.h"

extern M2C_UNK data_ov008_021fd378;

void func_ov008_021be07c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_ov008_021fd378, s32 *, 0) != 9) {
        M2C_FIELD(&data_ov008_021fd378, s32 *, 0) = arg0;
        M2C_FIELD(&data_ov008_021fd378, s32 *, 4) = arg1;
    }
}
