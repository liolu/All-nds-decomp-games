#include "m2c.h"

s32 func_0209de44(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 4) {
        return 0;
    }
    if (((s32) M2C_FIELD(arg1, s32 *, 0) > 0x8000) && ((s32) M2C_FIELD(arg1, s32 *, 8) > -0x14000)) {
        return 1;
    }
    return 0;
}
