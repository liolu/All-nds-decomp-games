/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005f78(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return M2C_FIELD(arg0, s32 *, 8);
}
