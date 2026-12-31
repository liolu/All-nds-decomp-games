#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_020a62a0;

M2C_UNK *func_02010498(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_0200e9a4();
    temp_r4 = M2C_FIELD(&data_020a62a0, M2C_UNK **, 0);
    if (temp_r4 == 0) {
        func_0200e9b8(temp_r0);
        return NULL;
    }
    temp_r2 = *temp_r4;
    M2C_FIELD(&data_020a62a0, M2C_UNK **, 0) = temp_r2;
    if (temp_r2 == 0) {
        M2C_FIELD(&data_020a62a0, s32 *, 0x10) = 0;
    }
    func_0200e9b8(temp_r0);
    return temp_r4;
}
