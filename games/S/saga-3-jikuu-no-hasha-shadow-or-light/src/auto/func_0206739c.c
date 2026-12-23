/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b247c();                                /* extern */

s32 func_0206739c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b247c();
    return 1;
}
