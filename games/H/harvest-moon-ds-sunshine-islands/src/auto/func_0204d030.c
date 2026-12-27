#include "m2c.h"

u32 func_0204d030(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        return (u32) (M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s32 *, 4) << 9) >> 0x1D;
    }
    return 0U;
}
