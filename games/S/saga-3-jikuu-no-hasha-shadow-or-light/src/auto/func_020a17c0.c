/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020a17c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x110) == -1) {
        M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0xFC);
    }
}
