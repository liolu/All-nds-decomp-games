/* compiler: dsi/1.2 */
#include "m2c.h"

void func_01ffa5bc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((M2C_FIELD(arg0, s32 *, 0x28) & ~0x3E0) | ((u32) (arg1 << 0x1B) >> 0x16));
}
