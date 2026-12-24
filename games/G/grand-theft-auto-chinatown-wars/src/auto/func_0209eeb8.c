/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */

s32 func_0209eeb8(void *arg0, void *arg1) {
    if ((func_0209e6f0() != 0) && (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) &&
        (M2C_FIELD(arg0, u16 *, 0xC) == M2C_FIELD(arg1, u16 *, 0xC)) &&
        (M2C_FIELD(arg0, u8 *, 0xE) == M2C_FIELD(arg1, u8 *, 0xE))) {
        return 1;
    }
    return 0;
}
