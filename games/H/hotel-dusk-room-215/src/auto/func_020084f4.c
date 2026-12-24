#include "m2c.h"

s32 func_020084f4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x14);
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
