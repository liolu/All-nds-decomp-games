/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                                /* extern */
M2C_UNK func_020850d0();                         /* extern */
M2C_UNK func_020d33ac();                    /* extern */

void func_020d33dc(void) {
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    func_020d33ac();
    func_020850d0();
    var_r7 = 1;
loop_1:
    var_r9 = 0;
    var_r8 = 1;
loop_2:
    func_020d33ac(var_r7, var_r8);
    if (func_02085018() == 1) {
        var_r9 = 1;
    } else {
        var_r8 += 1;
        if (var_r8 <= 4) {
            goto loop_2;
        }
    }
    if (var_r9 == 0) {
        return;
    }
    var_r7 += 1;
    if (var_r7 > 0xC) {
        func_020850d0(0x10D);
        return;
    }
    goto loop_1;
}
