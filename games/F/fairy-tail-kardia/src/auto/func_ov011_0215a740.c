/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov011_0215c0a0;

void func_ov011_0215a740(s32 arg0) {
    M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x28) = arg0;
    M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x34) = 1;
}
