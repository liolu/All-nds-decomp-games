/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov153_02236a84(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 < (s32) M2C_FIELD(arg1, u16 *, 0)) {
        return M2C_FIELD(arg1, s32 *, 4) + (0x14 * arg2);
    }
    return 0;
}
