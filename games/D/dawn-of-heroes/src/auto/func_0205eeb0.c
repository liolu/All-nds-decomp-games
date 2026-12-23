/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ee30();                             /* extern */

s32 func_0205eeb0(void *arg0) {
    if ((func_0205ee30(arg0 + 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
