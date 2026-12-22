#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_020c8d7c();                         /* extern */

void func_020c8ea0(void *arg0) {
    s32 temp_r0;

    func_020c8d7c(M2C_FIELD(arg0, s32 *, 0x5C) + 0xE1);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x5C) + 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0;
    if (temp_r0 != 0x32) {
        return;
    }
    func_01ffa6fc(arg0);
}
