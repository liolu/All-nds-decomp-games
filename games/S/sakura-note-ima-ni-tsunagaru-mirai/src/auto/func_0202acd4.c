#include "m2c.h"

u16 func_0202acd4(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, u16 *, 0x48))) {
        return 0xFFFFU;
    }
    return M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x4A);
}
