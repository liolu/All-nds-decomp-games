/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

s32 func_0204cc10();                                /* extern */

s32 func_020655a4(void *arg0, void *arg1) {
    if (func_0204cc10() != 0) {
        M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
        return 1;
    }
    return 0;
}
