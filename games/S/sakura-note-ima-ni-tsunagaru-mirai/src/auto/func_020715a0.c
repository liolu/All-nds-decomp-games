#include "m2c.h"

s32 func_020715a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x2F4);
    }
    return 0;
}
