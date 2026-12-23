/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0202d950(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x284) != -1) {
        M2C_FIELD(arg0, s32 *, 0x88) = arg1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}
