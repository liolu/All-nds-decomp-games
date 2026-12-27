#include "m2c.h"

s32 func_02121744();       /* extern */

void func_0211f5f0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)     = func_02121744(4, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
}
