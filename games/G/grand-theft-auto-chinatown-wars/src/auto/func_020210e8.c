/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020210e8(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x1D90) != 0) || (M2C_FIELD(arg0, s32 *, 0x1D98) != 0)) {
        return 1;
    }
    return 0;
}
