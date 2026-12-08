/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021dfd4c;

void func_ov005_021b8c80(s32 arg0) {
    M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x3C) = arg0;
    M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x40) = 0;
    M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x44) = 0;
    M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x48) = 1;
}
