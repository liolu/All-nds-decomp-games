/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02097994();                                /* extern */
s32 func_02097b44(); /* extern */

s32 func_0209f13c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    return func_02097b44(func_02097994(), arg0 + 0xA, arg0 + 0x17, M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x2C);
}
