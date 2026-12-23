/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020a17a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x108) == -1) {
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
    }
}
