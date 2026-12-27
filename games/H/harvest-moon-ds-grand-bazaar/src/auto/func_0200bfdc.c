#include "m2c.h"

s32 func_0204025c();                             /* extern */
M2C_UNK func_02040288();                    /* extern */

void func_0200bfdc(void) {
    u8 var_r4;

    var_r4 = 0;
    do {
        func_02040288(var_r4 + 0x906, var_r4 + 0xFA0);
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
    if (func_0204025c(0x906) != 0) {
        return;
    }
    if (func_0204025c(0x907) != 0) {
        return;
    }
    if (func_0204025c(0x908) == 0) {
        return;
    }
    func_02040288(0x909, 0xFA3);
}
