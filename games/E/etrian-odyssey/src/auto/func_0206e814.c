#include "m2c.h"

s32 func_0206e814(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x2F4) == 0) && (((u32) M2C_FIELD(arg0, u32 *, 0x2E8) >> 0x10) & 0xFF)) {
        return 1;
    }
    return 0;
}
