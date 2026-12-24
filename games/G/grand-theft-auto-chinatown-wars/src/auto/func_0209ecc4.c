/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */
s32 func_0209e704();          /* extern */

s32 func_0209ecc4(void *arg0, void *arg1) {
    if ((func_0209e6f0() != 0) && (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14)) &&
        (M2C_FIELD(arg0, s16 *, 0x18) == M2C_FIELD(arg1, s16 *, 0x18)) &&
        (M2C_FIELD(arg0, u8 *, 0x1A) == M2C_FIELD(arg1, u8 *, 0x1A)) &&
        (M2C_FIELD(arg0, u8 *, 0x1B) == M2C_FIELD(arg1, u8 *, 0x1B)) && (func_0209e704(arg0, arg0 + 8, arg1 + 8) != 0)) {
        return 1;
    }
    return 0;
}
