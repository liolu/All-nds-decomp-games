#include "m2c.h"

s32 func_0207b774();                          /* extern */

s32 func_0207b7a4(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return func_0207b774(M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2));
}
