#include "m2c.h"

void *func_020a5d58(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        return arg0 + 0x21;
    }
    return M2C_FIELD(arg0, void **, 0x28);
}
