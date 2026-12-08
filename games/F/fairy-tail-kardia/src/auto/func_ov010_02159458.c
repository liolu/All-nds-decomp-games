/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov010_0215a760;

void func_ov010_02159458(s32 arg0) {
    M2C_FIELD(&data_ov010_0215a760, s32 *, 0x20) = arg0;
    M2C_FIELD(&data_ov010_0215a760, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov010_0215a760, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov010_0215a760, s32 *, 0x2C) = 1;
}
