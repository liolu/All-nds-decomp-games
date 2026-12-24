#include "m2c.h"

s32 func_02013cc8(void *arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 8) * 0xC) + M2C_FIELD(arg0, s32 *, 0x1C)), s32 *, 8);
}
