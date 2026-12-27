#include "m2c.h"

s32 func_0203114c();                                /* extern */

s32 func_0201250c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    return func_0203114c();
}
