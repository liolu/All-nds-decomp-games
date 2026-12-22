/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4e5c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC) & ~0xC00) | ((arg1 & 3) << 0xA));
}
