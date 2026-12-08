/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov028_0215f420;

void func_ov028_0215cf14(s32 arg0) {
    M2C_FIELD(&data_ov028_0215f420, s32 *, 0x48) = arg0;
    M2C_FIELD(&data_ov028_0215f420, s32 *, 0x4C) = 0;
    M2C_FIELD(&data_ov028_0215f420, s32 *, 0x50) = 0;
    M2C_FIELD(&data_ov028_0215f420, s32 *, 0x54) = 1;
}
