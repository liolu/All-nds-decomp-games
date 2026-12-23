/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de6dc();                             /* extern */
s32 func_020df184();                             /* extern */

s32 func_020df260(void) {
    if (func_020df184(func_020de6dc(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
