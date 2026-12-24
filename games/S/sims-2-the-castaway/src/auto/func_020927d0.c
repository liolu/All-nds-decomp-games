#include "m2c.h"

M2C_UNK func_020927f4();                            /* extern */

void *func_020927d0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020927f4(arg0);
    return arg0;
}
