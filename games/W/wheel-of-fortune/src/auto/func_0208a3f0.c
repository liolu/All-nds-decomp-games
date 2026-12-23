/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0208a554();                                /* extern */

s32 func_0208a3f0(void *arg0) {
    if (func_0208a554() != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < 0) {
            return 1;
        }
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        return 1;
    }
    return 0;
}
