/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c24e8();                                /* extern */

s32 func_020c1354(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        return func_020c24e8();
    }
    return -1;
}
