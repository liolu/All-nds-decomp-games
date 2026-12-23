/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201c63c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xF4) <= 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    return M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) * 4)), s32 *, 0x7C);
}
