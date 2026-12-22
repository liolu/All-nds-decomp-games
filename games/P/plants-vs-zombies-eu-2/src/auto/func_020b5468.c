/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b5468(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (arg2 << 0xC);
}
