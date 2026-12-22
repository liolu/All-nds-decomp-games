#include "m2c.h"

s32 func_020305e0(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 8) & 1;
}
