/* compiler: dsi/1.2 */
#include "m2c.h"

void func_01ffa58c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((M2C_FIELD(arg0, s32 *, 0x28) & ~0xF000) | (u16) (arg1 << 0xC));
}
