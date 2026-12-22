#include "m2c.h"

u8 func_02075990(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u8 *, 3);
}
