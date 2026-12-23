/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_02057628(void *arg0, s32 arg1) {
    if (arg1 & 1) {
        M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (M2C_FIELD(arg0, u16 *, 0x1A) + 1);
        return M2C_FIELD(arg0, u16 *, 0x1A);
    }
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) + 1);
    return M2C_FIELD(arg0, u16 *, 0x18);
}
