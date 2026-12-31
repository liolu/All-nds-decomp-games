#include "m2c.h"

s32 func_0205f59c(void **arg0, void *arg1) {
    if (((u32) (M2C_FIELD(arg1, s32 *, 0x2C) + 1) <= 1U) && (M2C_FIELD(*arg0, s32 (**)(), 0x178)(arg0, arg1) != 0)) {
        return 1;
    }
    return M2C_FIELD(arg1, s32 *, 0x2C);
}
