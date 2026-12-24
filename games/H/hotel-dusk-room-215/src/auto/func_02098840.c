#include "m2c.h"

s32 func_02098840(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x1384) != 0) {
        return 1;
    }
    return 0;
}
