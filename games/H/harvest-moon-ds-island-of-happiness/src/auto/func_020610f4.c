#include "m2c.h"

s32 func_0205ff18();                             /* extern */
M2C_UNK func_02060804();       /* extern */
M2C_UNK func_02060fc0();             /* extern */

void func_020610f4(void *arg0) {
    s32 temp_r0;

    if (func_0205ff18(M2C_FIELD(arg0, s32 *, 4) + 0x5C) == 0) {
        return;
    }
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    if (temp_r0 > 0) {
        func_02060fc0(arg0, 1);
        return;
    }
    func_02060804(M2C_FIELD(arg0, s32 *, 4) + 0x9C, 0, 0);
}
