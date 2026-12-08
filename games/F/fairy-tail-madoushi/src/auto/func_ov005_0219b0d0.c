/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021df8d8;

void func_ov005_0219b0d0(s32 arg0) {
    M2C_FIELD(&data_ov005_021df8d8, s32 *, 0x24) = arg0;
    M2C_FIELD(&data_ov005_021df8d8, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov005_021df8d8, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_ov005_021df8d8, s32 *, 0x30) = 1;
}
