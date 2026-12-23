/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a8700(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x1C);
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
