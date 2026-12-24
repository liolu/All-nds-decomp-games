#include "m2c.h"

extern void *data_020d6010;

void func_020298e8(s32 arg0) {
    M2C_FIELD(data_020d6010, s32 *, 0x1678) = arg0;
}
