/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020c20ac;

u8 func_02047b5c(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_020c20ac, s8 *, 0x22) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
