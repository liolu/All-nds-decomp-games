#include "m2c.h"

s32 func_02093f68();
s32 func_02093db0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 0) && (func_02093f68(arg0) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x50);
}
