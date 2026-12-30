#include "m2c.h"

s32 func_02067240();                                /* extern */

s32 func_02067a90(s32 arg0, s32 arg1) {
    if (func_02067240() == 0) {
        return 0;
    }
    return arg0 + 0x28 + (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) << 5);
}
