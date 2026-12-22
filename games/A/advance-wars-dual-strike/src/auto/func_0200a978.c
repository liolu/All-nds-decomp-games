/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0200a978(u16 *arg0, s32 arg1) {
    *arg0 = (*arg0 & ~0x3C) | ((((u32) (arg1 * 4) >> 0x10) & 0xF) * 4);
}
