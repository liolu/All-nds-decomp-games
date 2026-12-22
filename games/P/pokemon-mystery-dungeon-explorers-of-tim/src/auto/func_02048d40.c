#include "m2c.h"

s32 func_02047fd4();                         /* extern */

u8 func_02048d40(void) {
    u8 var_r0;

    if (func_02047fd4(0x214) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
