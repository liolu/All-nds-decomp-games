#include "m2c.h"

void *func_02044268();                              /* extern */

s32 func_0203e338(s32 *arg0) {
    if (func_02044268() == NULL) {
        return 0;
    }
    *arg0 = func_02044268() + 0x2D0;
    return M2C_FIELD(func_02044268(), u8 *, 0xD) + 1;
}
