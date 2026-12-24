#include "m2c.h"

M2C_UNK func_02039438(u8);                          /* extern */
s32 func_0203959c();                                /* extern */

s32 func_0203afe0(void) {
    u8 var_r4;

    var_r4 = 0;
loop_1:
    func_02039438(var_r4);
    if (func_0203959c() != 0) {
        var_r4 += 1;
        if ((u32) var_r4 < 0x10U) {
            goto loop_1;
        }
    }
    if (var_r4 == 0x10) {
        return 0;
    }
    return 1;
}
