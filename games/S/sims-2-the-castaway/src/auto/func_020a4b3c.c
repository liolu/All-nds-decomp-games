#include "m2c.h"

void func_020a4b3c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x20);
    if (!(temp_r0 & 1)) {
        return;
    }
    if (!(temp_r0 & 2)) {
        return;
    }
    if (temp_r0 & 4) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) | 4);
    M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x1C)(arg1, arg2, arg3, 0, 0);
}
