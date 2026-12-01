#include "m2c.h"

M2C_UNK func_02047c50(void *, M2C_UNK);
s32 func_020517d0();
M2C_UNK func_020517e4(s32);
s32 func_020524e8(s32, M2C_UNK, s32, M2C_UNK);

s32 func_02047d4c(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        do {
            temp_r6 = func_020517d0();
            func_02047c50(arg0, 1);
            func_020517e4(temp_r6);
        } while (M2C_FIELD(arg0, s32 *, 0x38) != 0);
    }
    return func_020524e8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
}
