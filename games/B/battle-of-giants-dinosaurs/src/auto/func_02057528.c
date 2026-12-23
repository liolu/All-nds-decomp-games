/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_02057528(void *arg0, s32 arg1) {
    if (arg1 & 1) {
        return M2C_FIELD(arg0, u16 *, 0x16);
    }
    return M2C_FIELD(arg0, u16 *, 0x14);
}
