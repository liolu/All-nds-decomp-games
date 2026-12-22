#include "m2c.h"

u8 func_02099ae8(u8 *arg0) {
    u8 var_r0;

    if (*arg0 & 0x80) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
