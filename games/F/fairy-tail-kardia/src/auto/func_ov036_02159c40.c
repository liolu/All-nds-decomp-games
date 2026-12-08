/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov036_0215cc80;

void func_ov036_02159c40(s32 arg0) {
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x24) = arg0;
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x30) = 1;
}
