/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020ba184(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x100) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
}
