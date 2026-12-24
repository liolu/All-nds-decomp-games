#include "m2c.h"

extern void *data_020d6010;

void func_02027bd8(s32 arg0) {
    M2C_FIELD(data_020d6010, s32 *, 0x11D8) = arg0;
}
