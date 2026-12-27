#include "m2c.h"

s16 *func_ov002_021baa48();                      /* extern */

s16 func_ov002_021ba000(void *arg0) {
    return *func_ov002_021baa48(M2C_FIELD(arg0, s32 *, 0x50));
}
