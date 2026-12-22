#include "m2c.h"

s32 func_02040e78(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 0) != 0) && (M2C_FIELD(arg0, s8 *, 2) != -2)) {
        return 1;
    }
    return 0;
}
