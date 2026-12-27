#include "m2c.h"

extern M2C_UNK data_ov008_021fdf90;
extern M2C_UNK data_ov008_021fdf98;

M2C_UNK *func_ov008_021e7334(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov008_021fdf90, s32 *, 8)   = arg0;
    M2C_FIELD(&data_ov008_021fdf90, s32 *, 0xC) = arg1;
    return &data_ov008_021fdf98;
}
