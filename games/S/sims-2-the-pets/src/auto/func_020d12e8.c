/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d12e8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 0xA) & ~3) | ((u16) (arg1 & 3) & 3));
}
