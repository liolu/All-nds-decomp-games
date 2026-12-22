#include "m2c.h"

s32 func_02053eac(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x30F8), u16 *, 6) * 8;
}
