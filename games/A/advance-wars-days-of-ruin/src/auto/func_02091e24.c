#include "m2c.h"

void *func_02091da8();                              /* extern */
s32 func_02091e14();                                /* extern */

u8 func_02091e24(void) {
    if (func_02091e14() == 2) {
        return 0U;
    }
    return M2C_FIELD(func_02091da8(), u8 *, 0x49);
}
