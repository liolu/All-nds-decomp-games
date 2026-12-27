#include "m2c.h"

void *func_ov002_021b9590();                     /* extern */

s16 func_ov002_021b8e58(void *arg0) {
    return M2C_FIELD(func_ov002_021b9590(M2C_FIELD(arg0, s32 *, 0x50)), s16 *, 0x1C);
}
