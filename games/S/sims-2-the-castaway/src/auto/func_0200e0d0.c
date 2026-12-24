#include "m2c.h"

s32 func_0200e0bc();                                /* extern */
s32 func_0205d1d4(s32, s32, M2C_UNK);               /* extern */

s32 func_0200e0d0(void *arg0, M2C_UNK arg1) {
    if (func_0200e0bc() == 0) {
        return 0;
    }
    return func_0205d1d4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
}
