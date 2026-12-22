/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020a0af4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - 0x800000);
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 0x600000);
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x120));
}
