/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff867c();                                /* extern */
M2C_UNK func_02027180();                      /* extern */
s32 func_020327cc();                             /* extern */
s32 func_0203291c();                             /* extern */

void func_0201bcfc(void *arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 != 0) {
        if (func_0203291c(arg0 + 0x2C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x30C) = func_020327cc(arg0 + 0x2C);
        } else {
            M2C_FIELD(arg0, s32 *, 0x30C) = 8;
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30C) == 3) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) < 0x3000)) {
        var_r4 = 0xF;
        if (arg1 != 0) {
            var_r4 = 3;
        }
        if (!((func_01ff867c() >> 1) & var_r4)) {
            func_02027180(arg0 + 0x2C);
        }
    }
}
