#include "m2c.h"

void func_020a00a0(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x3E) == 0) || (M2C_FIELD(arg1, s32 *, 4) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
            return;
        }
        M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK), 0x7C)(0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK), 0x7C)(1);
}
