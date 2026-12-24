#include "m2c.h"

s32 func_02098bec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x137F) != 0) {
        return 1;
    }
    return 0;
}
