/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4c8c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~0x1000) | ((arg1 & 1) << 0xC));
}
