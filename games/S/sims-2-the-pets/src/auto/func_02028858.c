/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02028858(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 &= ~0x7FF;
    *arg0 |= arg2 | (arg1 << 6);
}
