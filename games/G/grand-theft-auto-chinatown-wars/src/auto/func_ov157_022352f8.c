/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_022352f8(s32 arg0, s32 arg1, void *arg2) {
    if (arg1 < (s32) M2C_FIELD(arg2, u16 *, 0)) {
        return M2C_FIELD(arg2, s32 *, 4) + (0x14 * arg1);
    }
    return 0;
}
