#include "m2c.h"

u8 func_0209840c(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x13);
}
