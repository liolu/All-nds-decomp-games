/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d1554(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 8) & ~0x1F00) + ((arg1 & 0x1F) << 8));
}
