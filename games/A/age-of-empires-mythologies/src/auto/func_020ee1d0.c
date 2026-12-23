/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee16c();                                /* extern */

s32 func_020ee1d0(void) {
    if ((func_020ee16c() & 8) == 8) {
        return 1;
    }
    return 0;
}
