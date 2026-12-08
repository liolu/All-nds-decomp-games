/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov035_0215c4a0;

void func_ov035_0215a0bc(s32 arg0) {
    M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0x40) = arg0;
    M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0x44) = 0;
    M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0x48) = 0;
    M2C_FIELD(&data_ov035_0215c4a0, s32 *, 0x4C) = 1;
}
