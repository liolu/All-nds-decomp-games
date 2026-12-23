#include "m2c.h"

s32 func_ov007_020c1284(void *arg0) {
    return M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x90) * 4)), s32 *, 0x88);
}
