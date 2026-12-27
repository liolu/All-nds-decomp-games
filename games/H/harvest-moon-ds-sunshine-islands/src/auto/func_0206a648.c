#include "m2c.h"

M2C_UNK func_0206a55c();             /* extern */

void func_0206a648(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x24) - 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_0206a55c(arg0, 2);
}
