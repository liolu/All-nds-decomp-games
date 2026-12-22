/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0201abd4();                    /* extern */

void func_0201ac1c(s32 arg0) {
    u32 var_r6;

    var_r6 = 0;
    do {
        func_0201abd4(arg0, (var_r6 * 0xC) + (arg0 + 0x1520));
        var_r6 += 1;
    } while (var_r6 < 0x10U);
}
