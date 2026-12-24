/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();                                /* extern */

s32 func_021103d4(void) {
    if ((func_02110358() & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
