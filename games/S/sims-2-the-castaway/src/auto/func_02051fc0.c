#include "m2c.h"

M2C_UNK func_020a7c90();                /* extern */

void func_02051fc0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_020a7c90();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 == 0) {
        return;
    }
    func_020a7c90(temp_r0, arg1);
}
