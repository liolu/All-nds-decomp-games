/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d151c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 8) & ~0xC000) + ((arg1 & 3) << 0xE));
}
