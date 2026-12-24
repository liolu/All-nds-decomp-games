#include "m2c.h"

s32 func_ov000_01ffc148(s32 arg0, void *arg1) {
    if (!((M2C_FIELD(arg1, s8 *, 0) == 0x12) && (M2C_FIELD(arg1, s8 *, 1) == 0x3D) && (M2C_FIELD(arg1, s8 *, 2) == -0x26))) {
        return 0;
    }
    return M2C_FIELD(arg1, s32 *, 4);
}
