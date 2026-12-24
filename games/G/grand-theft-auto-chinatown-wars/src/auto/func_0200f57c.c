/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021356d0();
extern M2C_UNK data_02158800;
extern M2C_UNK data_02158880;
extern M2C_UNK data_021589dc;
extern M2C_UNK data_02158f94;
extern M2C_UNK data_02172560;

s32 func_0200f57c(u8 *arg0, s32 arg1) {
    if (*arg0 != 0) {
        return 0;
    }
    if ((M2C_FIELD(&data_02158880, s32 *, 0x1C) == 0x1C) && (M2C_FIELD(&data_02172560, s32 *, 0x64) == 0)) {
        M2C_FIELD(&data_02158800, s32 *, 0x74)                                                          = -1;
        M2C_FIELD(&data_02158880, s32 *, 0x1C)                                                          = arg1;
        M2C_FIELD(&data_02158880, s32 *, 0x20)                                                          = 5;
        *(s32 *) ((s8 *) &data_021589dc + (*((M2C_UNK *) ((s8 *) &data_02158f94 + (arg1 * 0x10))) * 4)) = 0x1A;
        func_021356d0((s32) &data_02172560);
        return 1;
    }
    return 0;
}
