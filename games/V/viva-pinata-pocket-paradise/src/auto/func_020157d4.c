/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020157d4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x4D2) == M2C_FIELD(arg0, s16 *, 0x4D0)) {
        return 1;
    }
    return 0;
}
