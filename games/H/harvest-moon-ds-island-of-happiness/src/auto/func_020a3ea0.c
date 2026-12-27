#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */

void func_020a3ea0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (temp_r1 & 2) {
        return;
    }
    if (!(temp_r1 & 8)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (temp_r1 & ~8);
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x14), 0);
}
