/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021df7d4;

void func_ov005_0218bf14(s32 arg0) {
    M2C_FIELD(&data_ov005_021df7d4, s32 *, 0x20) = arg0;
    M2C_FIELD(&data_ov005_021df7d4, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov005_021df7d4, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov005_021df7d4, s32 *, 0x2C) = 1;
}
