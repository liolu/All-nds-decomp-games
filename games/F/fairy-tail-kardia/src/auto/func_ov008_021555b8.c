/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov008_02157d60;

void func_ov008_021555b8(s32 arg0) {
    M2C_FIELD(&data_ov008_02157d60, s32 *, 0x34) = arg0;
    M2C_FIELD(&data_ov008_02157d60, s32 *, 0x38) = 0;
    M2C_FIELD(&data_ov008_02157d60, s32 *, 0x3C) = 0;
    M2C_FIELD(&data_ov008_02157d60, s32 *, 0x40) = 1;
}
