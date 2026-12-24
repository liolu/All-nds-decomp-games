#include "m2c.h"

s32 func_02059e58(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x5C);
    }
    return (s32) M2C_FIELD((((arg1 - 1) * 0x28) + M2C_FIELD(arg0, s32 *, 0x60)), s16 *, 0x20);
}
