/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov030_0215a000;

void func_ov030_02158b84(s32 arg0) {
    M2C_FIELD(&data_ov030_0215a000, s32 *, 0x18) = arg0;
    M2C_FIELD(&data_ov030_0215a000, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_ov030_0215a000, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov030_0215a000, s32 *, 0x24) = 1;
}
