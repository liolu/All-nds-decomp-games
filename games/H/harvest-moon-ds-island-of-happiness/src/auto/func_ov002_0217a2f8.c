/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov002_0217a2f8(void *arg0, s32 arg1) {
    if (arg1 == 0x14F) {
        return M2C_FIELD(arg0, s32 *, 0x80);
    }
    return M2C_FIELD((arg0 + ((arg1 - 0x12F) * 4)), s32 *, 0x2C);
}
