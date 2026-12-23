#include "m2c.h"

s32 func_ov002_020eb774(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 7) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 4) & 0x14C) {
        return 1;
    }
    return 0;
}
