/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ce154();                                /* extern */

s32 func_020616c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        return func_020ce154();
    }
    return 0;
}
