/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02040254(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0x61696B65) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 4)) {
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        return 1;
    }
    return 0;
}
