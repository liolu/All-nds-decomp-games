/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b6d00(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x30) == 0) {
        M2C_FIELD(arg0, s32 *, 0x560) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x55C) = 0;
}
