/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030fec();                        /* extern */
s32 func_020310dc();              /* extern */
s32 func_020314e8();                        /* extern */

void func_02033140(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 == 0) {
        var_r0                        = 0;
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x10C) =
            func_020310dc(temp_r0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(arg0, s32 *, 0xE8));
        M2C_FIELD(arg0, s32 *, 0x110) = func_020314e8(M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0x10C));
        var_r0                        = func_02030fec(M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xE0));
    }
    M2C_FIELD(arg0, s32 *, 0x114) = var_r0;
}
