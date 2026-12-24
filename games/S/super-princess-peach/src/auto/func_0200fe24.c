/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200fe24(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14) & 4) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + ((M2C_FIELD(arg0, s32 *, 8) * 0xC2) & ~1);
}
