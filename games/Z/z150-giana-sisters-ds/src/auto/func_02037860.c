/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203784c();                            /* extern */
M2C_UNK func_02037890();                 /* extern */
s32 func_02037cd0();                                /* extern */
M2C_UNK func_02037cdc();                    /* extern */
s32 func_020396c4();                             /* extern */

void func_02037860(void *arg0, s32 arg1) {
    s32 var_r0;

    func_0203784c();
    var_r0 = func_020396c4(0x54);
    if (var_r0 != 0) {
        var_r0 = func_02037cd0();
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    func_02037cdc(var_r0, arg1);
    func_02037890(arg0, M2C_FIELD(arg0, s32 *, 0xA0));
}
