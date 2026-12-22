#include "m2c.h"

s32 func_0207b764();                          /* extern */

s32 func_0207b784(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return func_0207b764(M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2));
}
