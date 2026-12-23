/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d2f7c();                                /* extern */

s32 func_020d2fa0(void *arg0) {
    if (func_020d2f7c() != 0) {
        return 0x8FC;
    }
    return M2C_FIELD(arg0, s32 *, 0x48);
}
