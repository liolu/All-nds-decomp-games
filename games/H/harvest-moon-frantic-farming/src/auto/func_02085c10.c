#include "m2c.h"

s32 func_02085c10(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s8 *, 0xA))) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x324);
    }
    return 0;
}
