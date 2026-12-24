#include "m2c.h"

s32 func_02026eb4();                                /* extern */

s16 func_02026e90(void *arg0) {
    if (func_02026eb4() != 0) {
        return *M2C_FIELD(arg0, s16 **, 0x288);
    }
    return M2C_FIELD(arg0, s16 *, 0x28C);
}
