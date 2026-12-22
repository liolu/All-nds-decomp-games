/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020b5948(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x1D4) > (s32) *M2C_FIELD(arg0, s32 **, 0x1D8)) &&
        (*M2C_FIELD(arg0, u8 **, 0x190) == 0)) {
        return 1;
    }
    return 0;
}
