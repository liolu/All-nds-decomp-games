#include "m2c.h"

s32 func_020305e0();                                /* extern */

s32 func_020305ec(void *arg0) {
    if (func_020305e0() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) & ~1);
    return 1;
}
