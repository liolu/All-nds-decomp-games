#include "m2c.h"

s32 func_02066350();                                /* extern */

s32 func_02066b58(s32 arg0, s32 arg1) {
    if (func_02066350() == 0) {
        return 0;
    }
    return arg0 + 0x28 + (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) << 5);
}
