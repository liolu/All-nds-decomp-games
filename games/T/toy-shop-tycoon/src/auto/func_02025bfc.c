#include "m2c.h"

void func_02025bfc(void *arg0, s32 arg1) {
    *(s32 *) 0x04000000           = (*(s32 *) 0x04000000 & ~0x1F00) | (arg1 << 8);
    M2C_FIELD(arg0, s32 *, 0x174) = arg1;
}
