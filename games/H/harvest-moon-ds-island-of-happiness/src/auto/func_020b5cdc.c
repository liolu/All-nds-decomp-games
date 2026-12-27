#include "m2c.h"

M2C_UNK func_020b5be8();             /* extern */

void func_020b5cdc(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x24) - 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_020b5be8(arg0, 2);
}
