/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021e0140;

void func_ov005_021d6208(s32 arg0) {
    M2C_FIELD(&data_ov005_021e0140, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_ov005_021e0140, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov005_021e0140, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov005_021e0140, s32 *, 0x28) = 1;
}
