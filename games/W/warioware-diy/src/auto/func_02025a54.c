/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d0c();                                /* extern */
s32 func_02025d84();                     /* extern */
s32 func_ov030_0224ad2c();     /* extern */

s32 func_02025a54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (func_02025d0c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1008) = arg1;
    M2C_FIELD(arg0, s32 *, 0x100C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1010) = arg3;
    M2C_FIELD(arg0, s32 *, 0xFF0)  = 2;
    M2C_FIELD(arg0, s32 *, 0xFF8)  = (s32) M2C_FIELD(arg0, s32 *, 0xF74);
    return func_02025d84(arg0, func_ov030_0224ad2c(arg4, arg5, arg6, arg0 + 0x1014));
}
