/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02092aa8();                                /* extern */
s32 func_02093070();                                /* extern */
s32 func_02093174();                                /* extern */
s32 func_02093ca0();                                /* extern */
s32 func_02093df0();                                /* extern */
s8 func_020a22e0();                          /* extern */
extern void *data_0217f3f0;

s32 func_02092a0c(void) {
    M2C_FIELD(data_0217f3f0, s8 *, 8) = func_020a22e0(1);
    if (func_02093df0() == 1) {
        return 1;
    }
    if (func_02092aa8() == 1) {
        return 1;
    }
    if (func_02093174() == 1) {
        return 1;
    }
    if (func_02093070() == 1) {
        return 1;
    }
    if (func_02093ca0() == 1) {
        return 1;
    }
    return 0;
}
