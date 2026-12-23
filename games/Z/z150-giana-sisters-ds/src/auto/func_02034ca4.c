/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02034ca4(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        if (arg1 == 1) {
            M2C_FIELD(arg0, s16 *, 0x36) = 0;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
        return;
    }
    if (arg1 == 1) {
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
}
