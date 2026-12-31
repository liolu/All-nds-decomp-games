#include "m2c.h"

s32 func_ov001_021c51d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x81C) & 1) {
        return 1;
    }
    return 0;
}
