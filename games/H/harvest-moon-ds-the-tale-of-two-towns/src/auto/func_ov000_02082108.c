/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_02085700();                          /* extern */
M2C_UNK func_ov000_02085708(); /* extern */
M2C_UNK func_ov000_02085964(); /* extern */

void func_ov000_02082108(M2C_UNK arg0, s32 arg1) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r2;
    s32 var_r8;

    temp_r0 = func_ov000_02085700();
    var_r8  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        func_ov000_02085964(arg0, var_r8, &sp4, &sp0);
        if ((sp0 >= arg1) && (sp0 < 0xC0)) {
            var_r2 = 0;
        } else {
            var_r2 = 0x200;
        }
        func_ov000_02085708(arg0, var_r8, var_r2, 0);
        var_r8 += 1;
    } while (var_r8 < temp_r0);
}
