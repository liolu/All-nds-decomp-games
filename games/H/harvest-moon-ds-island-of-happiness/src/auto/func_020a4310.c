#include "m2c.h"

s32 func_020a4310(void *arg0) {
    if ((s32) M2C_FIELD(arg0, u8 *, 0xF) < 0xA) {
        return 1;
    }
    return 0;
}
