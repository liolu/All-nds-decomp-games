#include "m2c.h"

s32 func_02095658();
s32 func_020954cc(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 0) && (func_02095658(arg0) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x4c);
}
