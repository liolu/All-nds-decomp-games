#include "m2c.h"

s32 func_02058cd8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1E0) == 1) {
        return 1;
    }
    return 0;
}
