#include "m2c.h"

s32 func_02032358();                             /* extern */

s32 func_020323f4(void *arg0) {
    if ((func_02032358(arg0 + 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
