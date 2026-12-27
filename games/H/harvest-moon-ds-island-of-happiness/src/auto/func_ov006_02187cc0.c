#include "m2c.h"

s32 func_ov006_0218b3fc();                          /* extern */
M2C_UNK func_ov006_0218b404(); /* extern */
M2C_UNK func_ov006_0218b678(); /* extern */

void func_ov006_02187cc0(M2C_UNK arg0, s32 arg1) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r2;
    s32 var_r8;

    temp_r0 = func_ov006_0218b3fc();
    var_r8  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        func_ov006_0218b678(arg0, var_r8, &sp4, &sp0);
        if ((sp0 >= arg1) && (sp0 < 0xC0)) {
            var_r2 = 0;
        } else {
            var_r2 = 0x200;
        }
        func_ov006_0218b404(arg0, var_r8, var_r2, 0);
        var_r8 += 1;
    } while (var_r8 < temp_r0);
}
