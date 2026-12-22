#include "m2c.h"

void func_02025c18(void *arg0, s32 arg1) {
    *(s32 *) 0x04001000           = (*(s32 *) 0x04001000 & ~0x1F00) | (arg1 << 8);
    M2C_FIELD(arg0, s32 *, 0x178) = arg1;
}
