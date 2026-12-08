/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219cfa0;

void func_ov006_02175d88(s32 arg0) {
    M2C_FIELD(&data_ov006_0219cfa0, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_ov006_0219cfa0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov006_0219cfa0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_ov006_0219cfa0, s32 *, 0x1C) = 1;
}
