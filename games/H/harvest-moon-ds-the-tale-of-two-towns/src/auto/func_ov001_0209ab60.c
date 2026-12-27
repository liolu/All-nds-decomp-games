/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021715e0;

void func_ov001_0209ab60(s16 arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(&data_ov001_021715e0, s16 *, 2)   = arg0;
    M2C_FIELD(&data_ov001_021715e0, s32 *, 0xC) = 1;
    M2C_FIELD(&data_ov001_021715e0, s16 *, 4)   = arg1;
    M2C_FIELD(&data_ov001_021715e0, s16 *, 6)   = arg2;
    M2C_FIELD(&data_ov001_021715e0, s32 *, 8)   = 0;
}
