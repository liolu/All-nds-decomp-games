/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov033_0215d5c0;

void func_ov033_0215b094(s32 arg0) {
    M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x40) = arg0;
    M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x44) = 0;
    M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x48) = 0;
    M2C_FIELD(&data_ov033_0215d5c0, s32 *, 0x4C) = 1;
}
