#include "m2c.h"

void *func_020a2934();                              /* extern */

s32 func_0205c4e8(void) {
    if (M2C_FIELD(func_020a2934(), s32 *, 0xD0) != 0) {
        return 4;
    }
    return 2;
}
