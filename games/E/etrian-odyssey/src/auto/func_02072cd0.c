#include "m2c.h"

s32 func_02072cd0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 8) >= (s32) M2C_FIELD(arg0, s16 *, 0xA)) {
        return 1;
    }
    return 0;
}
