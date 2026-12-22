/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020d4e74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & ~0xC00) | (arg1 << 0xA));
}
