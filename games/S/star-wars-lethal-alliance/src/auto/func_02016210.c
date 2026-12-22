#include "m2c.h"

void func_02016210(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x50) + (M2C_FIELD(arg1, s32 *, 0x54) * 4);
}
