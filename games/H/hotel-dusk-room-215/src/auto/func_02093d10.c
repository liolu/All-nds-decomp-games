#include "m2c.h"

s32 func_02093e9c();
s32 func_02093d10(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 0) && (func_02093e9c(arg0) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x4c);
}
