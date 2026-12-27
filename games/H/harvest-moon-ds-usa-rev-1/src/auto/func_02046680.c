#include "m2c.h"

s32 func_020304a8();                                /* extern */

s32 func_02046680(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3840) != 0) {
        return 0;
    }
    return func_020304a8(arg0, arg1);
}
