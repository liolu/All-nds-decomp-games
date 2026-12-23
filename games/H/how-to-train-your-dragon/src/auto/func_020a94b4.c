/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a94b4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= 0) {
        return 1;
    }
    return 0;
}
