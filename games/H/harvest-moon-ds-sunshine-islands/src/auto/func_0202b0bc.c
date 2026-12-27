#include "m2c.h"

s32 func_0202b0bc(void *arg0, s32 arg1) {
    if (M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 4) + (arg1 * 0x10)), s32 *, 8) == 2) {
        return 1;
    }
    return 0;
}
