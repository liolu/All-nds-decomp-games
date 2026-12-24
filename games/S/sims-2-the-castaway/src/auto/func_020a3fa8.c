#include "m2c.h"

s32 func_02093dd0();                                /* extern */
s32 func_020a3fe0(void *, s32);                     /* extern */

s32 func_020a3fa8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    return func_020a3fe0(arg0, func_02093dd0());
}
