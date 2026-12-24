#include "m2c.h"

s32 func_02072e10(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0)) {
        return 1;
    }
    return 0;
}
