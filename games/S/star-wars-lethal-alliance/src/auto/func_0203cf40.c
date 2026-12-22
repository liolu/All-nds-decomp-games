#include "m2c.h"

s32 func_0203cf40(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 0) {
        return -1;
    }
    return M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x98), s32 *, 0xC);
}
