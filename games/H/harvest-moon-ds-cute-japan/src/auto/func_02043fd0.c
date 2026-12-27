/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020215e4();                          /* extern */

s32 func_02043fd0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1DB4) != 0) {
        return 0;
    }
    if (func_020215e4(arg0 + 0xC) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1DB5) = 0;
        return 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1DB5) = 1;
    return 0;
}
