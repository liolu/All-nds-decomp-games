#include "m2c.h"

u16 func_0205988c(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x1E) + M2C_FIELD(arg0, s32 *, 4)), u16 *, 0x18);
}
