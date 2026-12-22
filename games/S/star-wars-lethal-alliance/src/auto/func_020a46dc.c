#include "m2c.h"

M2C_UNK func_020612d8();          /* extern */

void func_020a46dc(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_020612d8(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_r4);
}
