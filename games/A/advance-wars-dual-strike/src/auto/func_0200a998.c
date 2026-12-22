/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0200a998(u16 *arg0, s32 arg1) {
    *arg0 = (*arg0 & ~0x1F00) | ((((u32) (arg1 << 5) >> 0x10) & 0x1F) << 8);
}
