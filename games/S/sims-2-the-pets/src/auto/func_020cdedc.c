/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cdedc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & ~0x1F0000) | ((arg1 << 0x10) & 0x1F0000));
}
