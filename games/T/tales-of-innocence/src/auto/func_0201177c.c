/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02057d54();                        /* extern */

s32 func_0201177c(void *arg0) {
    if (func_02057d54(0, M2C_FIELD(arg0, s32 *, 0x14)) >= 0) {
        return 1;
    }
    return 0;
}
