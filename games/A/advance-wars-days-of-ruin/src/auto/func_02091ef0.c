#include "m2c.h"

void *func_02091da8();                              /* extern */

s32 func_02091ef0(void) {
    return (M2C_FIELD(func_02091da8(), u8 *, 0x4A) * 2) + 2;
}
