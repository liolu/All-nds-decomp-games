/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov018_02162ba0;

void func_ov018_0215e510(s32 arg0) {
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x54) = arg0;
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x58) = 0;
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x5C) = 0;
    M2C_FIELD(&data_ov018_02162ba0, s32 *, 0x60) = 1;
}
