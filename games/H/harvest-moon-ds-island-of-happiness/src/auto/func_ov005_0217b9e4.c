#include "m2c.h"

s32 func_ov005_0217b9e4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7B0) == arg1) {
        return M2C_FIELD(arg0, s32 *, 0x7B4);
    }
    return 0;
}
