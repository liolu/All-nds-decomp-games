#include "m2c.h"

void *func_020dc5d4();                              /* extern */

void func_020cdcb4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x4E) = arg1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    if (arg1 != 1) {
        return;
    }
    M2C_FIELD(func_020dc5d4(), s8 *, 4) = 1;
}
