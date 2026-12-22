#include "m2c.h"

void func_0205984c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x368) = (s32) (M2C_FIELD(arg0, s32 *, 0x368) & ~(1 << arg1));
}
