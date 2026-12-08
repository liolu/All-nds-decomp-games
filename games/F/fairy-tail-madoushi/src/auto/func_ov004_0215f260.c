/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov004_021639a0;

void func_ov004_0215f260(s32 arg0) {
    M2C_FIELD(&data_ov004_021639a0, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_ov004_021639a0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_ov004_021639a0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov004_021639a0, s32 *, 0x18) = 1;
}
