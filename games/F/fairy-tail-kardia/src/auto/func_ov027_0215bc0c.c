/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov027_0215f100;

void func_ov027_0215bc0c(s32 arg0) {
    M2C_FIELD(&data_ov027_0215f100, s32 *, 0x3C) = arg0;
    M2C_FIELD(&data_ov027_0215f100, s32 *, 0x40) = 0;
    M2C_FIELD(&data_ov027_0215f100, s32 *, 0x44) = 0;
    M2C_FIELD(&data_ov027_0215f100, s32 *, 0x48) = 1;
}
