/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov015_0215c100;

void func_ov015_0215a604(s32 arg0) {
    M2C_FIELD(&data_ov015_0215c100, s32 *, 0x30) = arg0;
    M2C_FIELD(&data_ov015_0215c100, s32 *, 0x34) = 0;
    M2C_FIELD(&data_ov015_0215c100, s32 *, 0x38) = 0;
    M2C_FIELD(&data_ov015_0215c100, s32 *, 0x3C) = 1;
}
