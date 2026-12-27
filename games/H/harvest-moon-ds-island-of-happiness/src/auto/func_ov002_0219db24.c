#include "m2c.h"

s32 func_ov002_0219db24(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x20) - 0x35) <= 4U) {
        return 1;
    }
    return 0;
}
