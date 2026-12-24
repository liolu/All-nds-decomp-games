#include "m2c.h"

s32 func_020045d4();                          /* extern */

void func_02054f84(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xCC) == arg1) {
        return;
    }
    if (func_020045d4(arg0 + 0xC) == 1) {
        M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
    }
}
