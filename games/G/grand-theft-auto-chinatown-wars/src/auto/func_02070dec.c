/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070dc8();                                /* extern */

s32 func_02070dec(void *arg0) {
    if (func_02070dc8() != 0) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    return 0;
}
