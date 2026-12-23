/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013dc4();                             /* extern */
s32 func_020c9900();                                /* extern */

s32 func_020c9910(void *arg0) {
    if ((func_020c9900() == 0) && (func_02013dc4(M2C_FIELD(arg0, s32 *, 0x18)) != 0)) {
        return 1;
    }
    return 0;
}
