#include "m2c.h"

s32 func_020ad728();                                /* extern */
s32 func_020adfd0();                                /* extern */
extern s32 data_0215c428;

u8 func_020ae1a4(void) {
    u8 var_r0;

    if (func_020adfd0() == 0) {
        return 0U;
    }
    if (data_0215c428 == 0) {
        return 0U;
    }
    if (func_020ad728() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
