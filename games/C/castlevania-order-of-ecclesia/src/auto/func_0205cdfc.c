#include "m2c.h"

s32 func_02023e68();                             /* extern */

void func_0205cdfc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_02023e68(M2C_FIELD(arg0, s32 *, 0x40) * (arg1 - 1));
}
