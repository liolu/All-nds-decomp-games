#include "m2c.h"

void func_020ca064(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x60) + (M2C_FIELD(arg1, s32 *, 0x64) * 4);
}
