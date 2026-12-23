/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202601c(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0x53535370) {
        if ((M2C_FIELD(arg0, u8 *, 0x1F) == 0) && (M2C_FIELD(arg1, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0x38))) {
            M2C_FIELD(arg0, u8 *, 0x1F) = 1U;
        }
        return 1;
    }
    return 0;
}
