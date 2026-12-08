/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021df95c;

void func_ov005_021a5500(s32 arg0) {
    M2C_FIELD(&data_ov005_021df95c, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_ov005_021df95c, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov005_021df95c, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov005_021df95c, s32 *, 0x28) = 1;
}
