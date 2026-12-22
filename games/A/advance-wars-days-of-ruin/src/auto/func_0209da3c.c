#include "m2c.h"

M2C_UNK func_0208af20();                            /* extern */
s32 func_0208b5ec();                                /* extern */

s32 func_0209da3c(void *arg0) {
    if (func_0208b5ec() != 0) {
        func_0208af20();
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 8);
    return 0;
}
