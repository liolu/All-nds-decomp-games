/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02054818();                                /* extern */

s32 func_020545b4(void *arg0) {
    if (func_02054818() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 3;
    return 1;
}
