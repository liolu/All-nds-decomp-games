#include "m2c.h"

M2C_UNK func_020612d8();          /* extern */

void func_02099c5c(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;

    func_020612d8(&sp0, 1);
    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 == M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
}
