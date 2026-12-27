#include "m2c.h"

s32 func_0205958c();                                /* extern */

s32 func_0205953c(void *arg0) {
    if ((func_0205958c() != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        return 1;
    }
    return 0;
}
