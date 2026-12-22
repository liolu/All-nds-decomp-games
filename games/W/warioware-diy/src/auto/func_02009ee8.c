/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020883f8();                        /* extern */

s32 func_02009ee8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x50);
    }
    return func_020883f8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u16 *, 0));
}
