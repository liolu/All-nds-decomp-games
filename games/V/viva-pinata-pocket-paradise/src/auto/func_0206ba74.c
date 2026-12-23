/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020222d8();                        /* extern */

s32 func_0206ba74(void) {
    if (func_020222d8(0x15, 0x1A) != 0) {
        return 0;
    }
    if (func_020222d8(0x7A, 0x7F) == 0) {
        return 1;
    }
    return 0;
}
