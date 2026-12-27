#include "m2c.h"

s32 func_ov002_021b8a54();                          /* extern */

s32 func_ov002_021c469c(s32 arg0, void *arg1) {
    if (func_ov002_021b8a54() == 1) {
        return M2C_FIELD(arg1, s32 *, 4);
    }
    return M2C_FIELD(arg1, s32 *, 0x14);
}
