#include "m2c.h"

s32 func_ov002_021a8470(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x1B) != 0) {
        return 1;
    }
    return 0;
}
