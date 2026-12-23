/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d944();               /* extern */
s32 func_020d1a90();                                /* extern */

s32 func_020d2920(void *arg0) {
    if (func_020d1a90() != 0) {
        func_0204d944(M2C_FIELD(arg0, s32 *, 0xC0) + 0x194, 0, 4);
        return 1;
    }
    return 0;
}
