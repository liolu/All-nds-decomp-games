#include "m2c.h"

void *func_02102ef4();                              /* extern */

s32 func_020fce7c(s32 *arg0) {
    if (func_02102ef4() == NULL) {
        return 0;
    }
    *arg0 = func_02102ef4() + 0x2D0;
    return M2C_FIELD(func_02102ef4(), u8 *, 0xD) + 1;
}
