/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov034_021605a0;

void func_ov034_0215baa0(s32 arg0) {
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x58) = arg0;
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x5C) = 0;
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x60) = 0;
    M2C_FIELD(&data_ov034_021605a0, s32 *, 0x64) = 1;
}
