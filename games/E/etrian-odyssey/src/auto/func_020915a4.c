#include "m2c.h"

s32 func_020915a4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= 2) {
        return 1;
    }
    return 0;
}
