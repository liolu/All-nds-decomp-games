/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02041f14();                                /* extern */

s32 func_020475f0(void *arg0, s32 *arg1) {
    if (func_02041f14() != 0) {
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) *arg1;
        return 1;
    }
    return 0;
}
