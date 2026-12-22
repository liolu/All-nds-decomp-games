#include "m2c.h"

s32 func_02032fb4(void *arg0) {
    return M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2C), s8 *, 1) + M2C_FIELD(arg0, s32 *, 0x34);
}
