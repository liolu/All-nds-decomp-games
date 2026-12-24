/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK _ZN12CFontManager10setSpacingEii(s32, s32, s32); /* extern */
s32 func_020a6ffc(s32);                             /* extern */
s32 func_020a703c(s32);                             /* extern */

void func_020a7270(void *arg0, s32 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000);
        return;
    }
    temp_r4 = func_020a6ffc(M2C_FIELD(arg0, s32 *, 0x30));
    _ZN12CFontManager10setSpacingEii(M2C_FIELD(arg0, s32 *, 0x40), temp_r4, func_020a703c(M2C_FIELD(arg0, s32 *, 0x34)));
}
