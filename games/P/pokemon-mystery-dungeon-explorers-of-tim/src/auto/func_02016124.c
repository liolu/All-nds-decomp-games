#include "m2c.h"

s32 func_02016124(void **arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = *arg0;
    if ((arg1 >= (s32) M2C_FIELD(temp_r2, s16 *, 0xC)) || (arg1 < 0) ||
        (M2C_FIELD((M2C_FIELD(temp_r2, s32 *, 8) + (arg1 * 8)), u16 *, 4) == 0)) {
        return 0;
    }
    return 1;
}
