#include "m2c.h"

s32 func_02008f64(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + (arg1 * 2);
}
