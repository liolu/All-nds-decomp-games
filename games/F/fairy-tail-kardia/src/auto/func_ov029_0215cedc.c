/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov029_02161500;

void func_ov029_0215cedc(s32 arg0) {
    M2C_FIELD(&data_ov029_02161500, s32 *, 0x44) = arg0;
    M2C_FIELD(&data_ov029_02161500, s32 *, 0x48) = 0;
    M2C_FIELD(&data_ov029_02161500, s32 *, 0x4C) = 0;
    M2C_FIELD(&data_ov029_02161500, s32 *, 0x50) = 1;
}
