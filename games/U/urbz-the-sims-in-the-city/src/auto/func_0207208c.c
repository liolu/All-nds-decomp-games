/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_02141c2c;

u8 func_0207208c(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x11C) == data_02141c2c) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
