#include "m2c.h"

s32 func_020a5228(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x18) & 1)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 1) {
        return M2C_FIELD(arg0, s32 *, 0x30);
    }
    return 0;
}
