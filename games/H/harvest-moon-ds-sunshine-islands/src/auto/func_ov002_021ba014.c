#include "m2c.h"

void *func_ov002_021baa48();                     /* extern */

s16 func_ov002_021ba014(void *arg0) {
    return M2C_FIELD(func_ov002_021baa48(M2C_FIELD(arg0, s32 *, 0x50)), s16 *, 2);
}
