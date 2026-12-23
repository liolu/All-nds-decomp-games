/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0208a3f0();                          /* extern */

s32 func_02044ec0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0x35) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x88) < (u32) M2C_FIELD(arg0, u32 *, 0x6C)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x74) == 0) || ((func_0208a3f0(arg0 + 0x38) != 0) && (M2C_FIELD(arg0, s32 *, 0x70) == 0))) {
        return 1;
    }
    return 0;
}
