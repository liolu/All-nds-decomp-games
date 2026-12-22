#include "m2c.h"

s32 func_02073e44();        /* extern */
M2C_UNK func_020740cc();    /* extern */

void func_02078954(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 != 1) {
        return;
    }
    if (func_02073e44(arg0, arg2, arg3) == 0) {
        return;
    }
    func_020740cc(arg0, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x88) = 4;
}
