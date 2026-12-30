#include "m2c.h"

s32 func_02027f50();                                /* extern */

s16 func_02027f2c(void *arg0) {
    if (func_02027f50() != 0) {
        return *M2C_FIELD(arg0, s16 **, 0x288);
    }
    return M2C_FIELD(arg0, s16 *, 0x28C);
}
