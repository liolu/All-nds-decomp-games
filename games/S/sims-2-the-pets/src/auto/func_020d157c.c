/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d157c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 8) & ~0x3C) + ((arg1 & 0xF) * 4));
}
