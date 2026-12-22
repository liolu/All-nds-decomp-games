#include "m2c.h"

u16 func_0207d6d4(void *arg0, s32 arg1) {
    if (arg1 & 1) {
        return M2C_FIELD(arg0, u16 *, 0x12);
    }
    return M2C_FIELD(arg0, u16 *, 0x10);
}
