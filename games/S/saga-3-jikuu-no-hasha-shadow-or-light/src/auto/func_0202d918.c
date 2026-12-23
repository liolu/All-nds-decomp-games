/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0202d918(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 4) {
        M2C_FIELD(arg0, s32 *, 0x290) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = arg1;
}
