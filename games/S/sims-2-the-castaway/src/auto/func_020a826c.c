#include "m2c.h"

s32 func_020a826c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        return 1;
    }
    return 0;
}
