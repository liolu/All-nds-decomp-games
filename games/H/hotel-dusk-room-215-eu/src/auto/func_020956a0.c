#include "m2c.h"

s32 func_0209582c();
s32 func_020956a0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 0) && (func_0209582c(arg0) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x4c);
}
