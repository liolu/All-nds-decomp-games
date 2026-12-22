#include "m2c.h"

void func_02034aec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x910) = arg1;
    M2C_FIELD(arg0, s32 *, 0x914) = (s32) (arg1 + 0x18);
}
