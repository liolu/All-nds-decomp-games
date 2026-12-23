/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b74(void *arg0) {
    if (0x400 & M2C_FIELD(arg0, u16 *, 0x30)) {
        return 1;
    }
    return 0;
}
