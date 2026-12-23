/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200c244();                           /* extern */
s32 func_0200c6fc();                                /* extern */

s32 func_0200c710(s32 arg0) {
    if ((func_0200c6fc() != 0) && (M2C_FIELD(func_0200c244(arg0), u8 *, 0x10) != 0)) {
        return 1;
    }
    return 0;
}
