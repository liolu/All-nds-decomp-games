#include "m2c.h"

s32 func_020a474c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x27) == 2) {
        return 1;
    }
    return 0;
}
