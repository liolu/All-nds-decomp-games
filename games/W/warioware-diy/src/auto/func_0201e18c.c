/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201e16c();                                /* extern */

u8 func_0201e18c(void *arg0) {
    if (func_0201e16c() != 0) {
        return M2C_FIELD(arg0, u8 *, 0x17C8);
    }
    return 0xFFU;
}
