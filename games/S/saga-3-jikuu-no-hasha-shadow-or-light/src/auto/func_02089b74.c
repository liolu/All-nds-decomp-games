/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02089b74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0xFFFFFE1F & M2C_FIELD(arg0, s32 *, 0x10));
    return 1;
}
