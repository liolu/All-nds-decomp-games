#include "m2c.h"

M2C_UNK func_020a4c80(void *, s32);                 /* extern */

void func_020a4ccc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;

    if ((arg1 < 0) || (arg1 > 4)) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 4);
        return;
    }
    temp_r3 = 1 << arg1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC) & (temp_r3 - 1);
    if (temp_r1 <= 0) {
        return;
    }
    func_020a4c80(arg0, temp_r3 - temp_r1);
}
