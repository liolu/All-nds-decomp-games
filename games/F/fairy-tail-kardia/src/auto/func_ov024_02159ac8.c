/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov024_0215ae40;

void func_ov024_02159ac8(s32 arg0) {
    M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x28) = arg0;
    M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov024_0215ae40, s32 *, 0x34) = 1;
}
