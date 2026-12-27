/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0201f7f0();                          /* extern */

s32 func_02042090(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1DB4) != 0) {
        return 0;
    }
    if (func_0201f7f0(arg0 + 0xC) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1DB5) = 0;
        return 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1DB5) = 1;
    return 0;
}
