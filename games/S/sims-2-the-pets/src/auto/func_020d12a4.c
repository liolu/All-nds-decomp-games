/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d12a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 0xA) & ~0x10) | ((arg1 & 1) * 0x10));
}
