#include "m2c.h"

void *func_0203aad4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0) << 0x1F) >> 0x1F) == 0) {
        return arg0 + 1;
    }
    return M2C_FIELD(arg0, void **, 8);
}
