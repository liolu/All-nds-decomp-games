/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d2600(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        var_r1 = 0x06200000;
    } else {
        var_r1 = 0x06000000;
    }
    return var_r1 + (M2C_FIELD(arg0, s32 *, 8) << 0xB);
}
