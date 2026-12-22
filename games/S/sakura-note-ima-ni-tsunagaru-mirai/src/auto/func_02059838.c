#include "m2c.h"

void func_02059838(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x368) = (s32) (M2C_FIELD(arg0, s32 *, 0x368) | (1 << arg1));
}
