/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d0c();                                /* extern */
s32 func_02025d84();                     /* extern */
s32 func_ov030_0224af44(); /* extern */

s32 func_02025c24(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (func_02025d0c() == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xFF0) = 1;
    M2C_FIELD(arg0, s32 *, 0xFF8) = (s32) M2C_FIELD(arg0, s32 *, 0xF74);
    return func_02025d84(arg0, func_ov030_0224af44(arg1, arg2, arg3, arg4, arg5, arg6, arg7));
}
