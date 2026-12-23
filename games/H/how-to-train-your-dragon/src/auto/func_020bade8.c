/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020bade8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 0x18) == M2C_FIELD(arg0, u16 *, 0x18)) {
        return 1;
    }
    return 0;
}
