/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0204c8b4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        return 1;
    }
    return 0;
}
