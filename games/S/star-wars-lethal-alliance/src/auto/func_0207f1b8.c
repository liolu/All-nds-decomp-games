#include "m2c.h"

s32 func_0207f1b8(void *arg0, void **arg1) {
    return M2C_FIELD(arg0, u16 *, 0x10) * M2C_FIELD(*arg1, s32(**)(void **, s32), 0xC)(arg1, M2C_FIELD(arg0, s32 *, 0xC));
}
