/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020417e0();                             /* extern */

s32 func_020b264c(void *arg0) {
    if ((func_020417e0(arg0 + 0x27C) == 0) && (M2C_FIELD(arg0, u8 *, 0x28A) != 0) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0x26C) <= 0)) {
        return 1;
    }
    return 0;
}
