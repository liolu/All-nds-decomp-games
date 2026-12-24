#include "m2c.h"

s32 func_020ae20c(void *arg0, void *arg1) {
    return M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8);
}
