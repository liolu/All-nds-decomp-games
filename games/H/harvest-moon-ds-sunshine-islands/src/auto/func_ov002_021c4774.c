#include "m2c.h"

void *func_ov002_021c53dc();                     /* extern */

s8 func_ov002_021c4774(void *arg0) {
    return M2C_FIELD(func_ov002_021c53dc(M2C_FIELD(arg0, s32 *, 0x60)), s8 *, 0x13);
}
