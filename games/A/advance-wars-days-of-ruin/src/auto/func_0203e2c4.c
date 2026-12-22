#include "m2c.h"

void *func_02044268();                              /* extern */

u8 func_0203e2c4(void) {
    if (func_02044268() == NULL) {
        return 0U;
    }
    return M2C_FIELD(func_02044268(), u8 *, 0xE);
}
