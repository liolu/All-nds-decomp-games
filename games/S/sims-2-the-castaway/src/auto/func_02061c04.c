#include "m2c.h"

s16 func_02061c04(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s16 *, 8))) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 2)), s16 *, 0x30);
}
