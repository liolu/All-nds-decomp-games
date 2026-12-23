#include "m2c.h"

s32 func_ov002_020eb7c0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) & 0x36C) {
        return 1;
    }
    return 0;
}
