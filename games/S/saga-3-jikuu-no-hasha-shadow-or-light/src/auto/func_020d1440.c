/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020d1440(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xBD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0x20000000 | M2C_FIELD(arg0, s32 *, 0x38));
    return 1;
}
