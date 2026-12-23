/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b3070();                                /* extern */

s32 func_020b30a8(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, u8 *, 0) == 0) && (M2C_FIELD(arg0, s32 *, 8) != arg2)) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
        return func_020b3070();
    }
    return 0;
}
