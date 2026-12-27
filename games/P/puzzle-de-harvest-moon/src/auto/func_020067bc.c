#include "m2c.h"

s32 func_020067bc(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x3C);
}
