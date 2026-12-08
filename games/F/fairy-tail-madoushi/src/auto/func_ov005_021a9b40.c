/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021df98c;

void func_ov005_021a9b40(s32 arg0) {
    M2C_FIELD(&data_ov005_021df98c, s32 *, 0x2C) = arg0;
    M2C_FIELD(&data_ov005_021df98c, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov005_021df98c, s32 *, 0x34) = 0;
    M2C_FIELD(&data_ov005_021df98c, s32 *, 0x38) = 1;
}
