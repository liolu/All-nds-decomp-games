/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022c64(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x34) >= (s32) M2C_FIELD(arg0, s32 *, 0x30)) {
        return 1;
    }
    return 0;
}
