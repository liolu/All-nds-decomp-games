/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02088174();                             /* extern */
s32 func_0208825c();                                /* extern */

s32 func_020881dc(void *arg0, s32 arg1) {
    if ((func_0208825c() == 0) && (M2C_FIELD(arg0, u8 *, 0x12) == 0)) {
        return 0;
    }
    if (func_02088174(arg1) != 0) {
        return 0;
    }
    return 1;
}
