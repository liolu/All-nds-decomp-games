#include "m2c.h"

s8 func_02037b88();                                 /* extern */

s8 func_0203878c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x20) = func_02037b88();
    return M2C_FIELD(arg0, s8 *, 0x20);
}
