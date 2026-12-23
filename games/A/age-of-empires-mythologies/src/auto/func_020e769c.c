/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
s32 func_020e5738();                                /* extern */
void *func_020ed800();                              /* extern */

s32 func_020e769c(void) {
    if (func_020e4768() != 0) {
        return 0;
    }
    if ((func_020ed800() == NULL) || (func_020e5738() != 5) || (M2C_FIELD(func_020ed800(), u8 *, 0x1A9) != 0)) {
        return 0;
    }
    return 1;
}
