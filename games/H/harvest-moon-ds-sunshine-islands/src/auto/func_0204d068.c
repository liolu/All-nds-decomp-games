#include "m2c.h"

s8 func_0204d068(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s8 *, 1);
    }
    return 0;
}
