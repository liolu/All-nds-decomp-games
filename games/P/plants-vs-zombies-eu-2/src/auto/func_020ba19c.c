/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020ba19c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x100) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 2;
}
