/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020a8cd0(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x390) == 0) {
        M2C_FIELD(arg0, s32 *, 8)   = arg1;
        M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    }
}
