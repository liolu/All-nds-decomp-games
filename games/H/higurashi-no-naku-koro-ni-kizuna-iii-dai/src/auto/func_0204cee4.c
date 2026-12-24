#include "m2c.h"

s32 func_0204f16c();                          /* extern */
M2C_UNK func_0204ff2c();                /* extern */

s32 func_0204cee4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return -1;
    }
    if (func_0204f16c(arg0 + 4) != 0) {
        return -1;
    }
    func_0204ff2c(M2C_FIELD(arg0, s32 *, 4), 0);
    return 0;
}
