/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0201f994();                         /* extern */

s32 func_02048830(void *arg0) {
    u8 var_r0;
    u8 var_r1;

    if (M2C_FIELD(arg0, u8 *, 2) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 0x41) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) && (func_0201f994(8) == 0)) {
        return 0;
    }
    return 1;
}
