/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021e0100;

void func_ov005_021d2228(s32 arg0) {
    M2C_FIELD(&data_ov005_021e0100, s32 *, 0x2C) = arg0;
    M2C_FIELD(&data_ov005_021e0100, s32 *, 0x30) = 0;
    M2C_FIELD(&data_ov005_021e0100, s32 *, 0x34) = 0;
    M2C_FIELD(&data_ov005_021e0100, s32 *, 0x38) = 1;
}
