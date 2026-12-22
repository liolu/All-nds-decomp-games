/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020415ec();                    /* extern */

void func_020415ac(s32 arg0) {
    s32 var_r4;

    if (arg0 == 0) {
        return;
    }
    var_r4 = 0;
    do {
        func_020415ec(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x54);
}
