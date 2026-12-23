/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020a1790(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == -1) {
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
    }
}
