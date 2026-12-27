#include "m2c.h"

void func_02068988(void *arg0) {
    *(s32 *) 0x0400101C = (M2C_FIELD(arg0, u16 *, 6) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, u16 *, 4) << 0x10));
}
