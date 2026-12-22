/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4cfc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & ~0x3E000000) + ((arg1 & 0x1F) << 0x19));
}
