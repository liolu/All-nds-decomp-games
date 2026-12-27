#include "m2c.h"

s32 func_020a4e2c();                                /* extern */

s32 func_020a4e50(void *arg0) {
    if ((func_020a4e2c() != 0) && (M2C_FIELD(arg0, u8 *, 0x36) == 0)) {
        return 1;
    }
    return 0;
}
