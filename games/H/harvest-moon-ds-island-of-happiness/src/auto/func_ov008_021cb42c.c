#include "m2c.h"

extern s32 data_ov008_021fdccc;

void func_ov008_021cb42c(s32 arg0) {
    s32 temp_r1;

    if (data_ov008_021fdccc == 0) {
        return;
    }
    temp_r1                                                 = arg0 * 0x30;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 0xC)  = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 0x10) = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 0x14) = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 0x18) = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s8 *, 0x1C)  = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 4)    = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s32 *, 8)    = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s8 *, 0x1D)  = 0;
    M2C_FIELD((data_ov008_021fdccc + temp_r1), s16 *, 0x22) = 0;
}
