#include "m2c.h"

s32 func_02044e18();                                /* extern */

s32 func_020902d0(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) == 0) {
        return 0;
    }
    return func_02044e18();
}
