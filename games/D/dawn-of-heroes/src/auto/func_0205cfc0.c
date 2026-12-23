/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205c42c();                             /* extern */
s32 func_0205ced4();                             /* extern */

s32 func_0205cfc0(void) {
    if (func_0205ced4(func_0205c42c(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
