#include "m2c.h"

s32 func_0205ec3c(void *arg0) {
    if (M2C_FIELD(arg0, volatile s32 *, 0x14) & 0x200) {
        return 0;
    }
    M2C_FIELD(arg0, volatile s32 *, 0x14) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x14) | 0x200);
    return 1;
}
