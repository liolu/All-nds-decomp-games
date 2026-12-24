#include "m2c.h"

void *func_02095120();                              /* extern */

s32 func_0208fa24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return 0;
    }
    return M2C_FIELD(func_02095120(), s32 *, 8);
}
