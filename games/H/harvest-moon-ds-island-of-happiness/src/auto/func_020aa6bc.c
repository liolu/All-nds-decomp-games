#include "m2c.h"

M2C_UNK func_02060804();    /* extern */
s32 func_020aa880();                                /* extern */

void func_020aa6bc(void *arg0) {
    if (func_020aa880() != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
        return;
    }
    func_02060804(arg0 + 0x9C, 0, 0);
}
