#include "m2c.h"

M2C_UNK func_020670b8();                            /* extern */

void func_02067094(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r1 <= 0) {
        return;
    }
    temp_r1_2                    = temp_r1 - 1;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r1_2;
    if (temp_r1_2 != 0) {
        return;
    }
    func_020670b8();
}
