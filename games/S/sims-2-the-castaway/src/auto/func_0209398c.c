#include "m2c.h"

s32 func_02094f28();                                /* extern */

s32 func_0209398c(void *arg0) {
    if (func_02094f28() != 0) {
        return M2C_FIELD(arg0, s32 *, 0x50);
    }
    return 0;
}
