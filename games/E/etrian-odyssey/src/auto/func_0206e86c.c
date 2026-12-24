#include "m2c.h"

s32 func_0206e86c(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (((u32) M2C_FIELD(arg0, u32 *, 0x2E8) >> 0x10) & 0xFF) {
        return 1;
    }
    return 0;
}
