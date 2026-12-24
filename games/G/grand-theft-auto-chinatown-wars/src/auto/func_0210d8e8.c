/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();                             /* extern */
s32 func_0210d80c();                             /* extern */

s32 func_0210d8e8(void) {
    if (func_0210d80c(func_0210cd64(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
