/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008dc4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        return M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 4);
    }
    return M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x42C);
}
