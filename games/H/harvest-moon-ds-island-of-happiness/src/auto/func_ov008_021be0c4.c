#include "m2c.h"

extern M2C_UNK data_ov008_021fd380;

void func_ov008_021be0c4(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov008_021fd380, s32 *, 4) = arg0;
    M2C_FIELD(&data_ov008_021fd380, s32 *, 0) = arg1;
}
