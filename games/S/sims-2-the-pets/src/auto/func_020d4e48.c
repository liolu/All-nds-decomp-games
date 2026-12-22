/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4e48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC) & ~0x1F000) | (arg1 << 0xC));
}
