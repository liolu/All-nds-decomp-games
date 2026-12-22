#include "m2c.h"

M2C_UNK func_02095ff8();                     /* extern */
s32 func_0209600c();                                /* extern */

s32 func_02094354(void *arg0) {
    if (func_0209600c() == 0) {
        func_02095ff8(0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
