/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b50(void *arg0) {
    if (0x100 & M2C_FIELD(arg0, u16 *, 0x30)) {
        return 1;
    }
    return 0;
}
