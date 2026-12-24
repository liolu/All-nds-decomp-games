/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008db0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, 0x42C);
}
