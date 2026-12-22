#include "m2c.h"

s32 func_02092048();                          /* extern */
s32 func_0209600c();                                /* extern */

s32 func_02092180(void *arg0) {
    if (func_0209600c() == 0) {
        return func_02092048(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
