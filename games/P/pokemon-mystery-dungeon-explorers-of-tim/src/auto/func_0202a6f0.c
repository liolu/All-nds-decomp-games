#include "m2c.h"

s32 func_0202a6f0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x10) & 0x8000) && ((s32) M2C_FIELD(arg0, s32 *, 0xCC) > 1)) {
        return 1;
    }
    return 0;
}
