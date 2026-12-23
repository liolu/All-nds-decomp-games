/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee55c();                             /* extern */

s32 func_020ee5dc(void *arg0) {
    if ((func_020ee55c(arg0 + 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
