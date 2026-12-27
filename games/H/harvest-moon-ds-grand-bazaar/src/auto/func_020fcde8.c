#include "m2c.h"

void *func_02102ef4();                              /* extern */

u8 func_020fcde8(void) {
    if (func_02102ef4() == NULL) {
        return 0U;
    }
    return M2C_FIELD(func_02102ef4(), u8 *, 0xD);
}
