/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b64(void *arg0) {
    if (8 & M2C_FIELD(arg0, u16 *, 0x30)) {
        return 1;
    }
    return 0;
}
