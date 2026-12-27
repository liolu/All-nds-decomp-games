#include "m2c.h"

s32 func_ov002_021c299c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1E) == 0) {
        return 1;
    }
    return 0;
}
