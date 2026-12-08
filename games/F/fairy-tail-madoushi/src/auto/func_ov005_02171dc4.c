/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021defe4;

void func_ov005_02171dc4(s32 arg0) {
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0x88) = arg0;
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0x8C) = 0;
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0x90) = 0;
    M2C_FIELD(&data_ov005_021defe4, s32 *, 0x94) = 1;
}
