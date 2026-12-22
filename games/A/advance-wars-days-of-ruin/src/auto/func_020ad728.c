#include "m2c.h"

extern s16 *data_0215c428;

u8 func_020ad728(void) {
    u8 var_r0;

    if (*data_0215c428 & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
