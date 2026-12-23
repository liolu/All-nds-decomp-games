/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007b68();                             /* extern */
s32 func_0200e914();                                /* extern */

s32 func_0200ea1c(void *arg0) {
    if (func_0200e914() == 0) {
        return 0;
    }
    if ((func_02007b68(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
