#include "m2c.h"

extern s32 data_027e0618;

s32 func_0202e740(void *arg0, s32 arg1) {
    if (data_027e0618 != 2) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(arg0, s32 *, 4)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}
