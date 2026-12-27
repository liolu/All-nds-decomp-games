#include "m2c.h"

u32 func_ov002_02184200();                   /* extern */

u8 func_ov002_0217f478(M2C_UNK arg0) {
    u32 var_r0;

    if (func_ov002_02184200() >= 6U) {
        var_r0 = 5;
    } else {
        var_r0 = func_ov002_02184200(arg0);
    }
    return (u8) ((var_r0 << 5) + 0x1B);
}
