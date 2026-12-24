#include "m2c.h"

s32 func_0208b03c(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        return 0;
    }
    return M2C_FIELD(((arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0x18);
}
