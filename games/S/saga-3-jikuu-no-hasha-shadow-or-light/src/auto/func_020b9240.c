/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

void *func_0207af0c();                      /* extern */
s32 func_020a57b4();                                /* extern */

void func_020b9240(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x746C) < (u32) M2C_FIELD(func_0207af0c(func_020a57b4(), var_r4), u32 *, 0x54)) {
            M2C_FIELD(arg0, u32 *, 0x746C) = (u32) M2C_FIELD(func_0207af0c(func_020a57b4(), var_r4), u32 *, 0x54);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    M2C_FIELD(arg0, u32 *, 0x746C)                               = (u32) (M2C_FIELD(arg0, u32 *, 0x746C) + 1);
    M2C_FIELD(func_0207af0c(func_020a57b4(), arg1), u32 *, 0x54) = (u32) M2C_FIELD(arg0, u32 *, 0x746C);
}
