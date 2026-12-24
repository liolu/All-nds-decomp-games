#include "m2c.h"

extern void *data_020d5fe0;

void func_02012064(s32 arg0) {
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE5C) = (s32) (M2C_FIELD(data_020d5fe0, s32 *, 0x1BE5C) & ~arg0);
}
