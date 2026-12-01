#include "m2c.h"

s32 func_01ff8000(M2C_UNK, M2C_UNK);
M2C_UNK func_02040598(M2C_UNK, M2C_UNK *, s32, M2C_UNK);
M2C_UNK func_02059198(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK data_0206de3c;
extern M2C_UNK data_021a9084;
extern M2C_UNK data_021a90c4;

M2C_UNK *func_0204642c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ff8000(arg1, 0x3C);
    func_02059198(&data_021a90c4, arg0, 0x20);
    M2C_FIELD(&data_021a9084, s32 *, 0x60) = temp_r4;
    M2C_FIELD(&data_021a9084, s32 *, 0x64) = 4;
    func_02040598(arg0, &data_0206de3c, temp_r4, 0x2C);
    return &data_021a90c4;
}
