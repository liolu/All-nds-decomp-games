/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov026_0215f0e0;

void func_ov026_0215c498(s32 arg0) {
    M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x38) = arg0;
    M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x3C) = 0;
    M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x40) = 0;
    M2C_FIELD(&data_ov026_0215f0e0, s32 *, 0x44) = 1;
}
