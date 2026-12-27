#include "m2c.h"

s32 func_0208c3c0();                                /* extern */

s8 func_0208d270(s32 arg0) {
    if (M2C_FIELD((func_0208c3c0() + (arg0 * 8)), s32 *, 0x24) == 0) {
        return -1;
    }
    return M2C_FIELD((func_0208c3c0() + (arg0 * 8)), s8 *, 0x20);
}
