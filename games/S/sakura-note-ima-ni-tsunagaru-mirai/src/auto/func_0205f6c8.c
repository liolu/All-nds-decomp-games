#include "m2c.h"

void func_0205f6c8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x638) = (s32) (M2C_FIELD(arg0, s32 *, 0x638) & ~(1 << arg1));
}
