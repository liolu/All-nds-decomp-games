/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201c3ac();                    /* extern */

void func_0201c3c8(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0201c3ac(arg0, arg0 + 0x1634 + (var_r5 * 0x10));
        var_r5 += 1;
    } while (var_r5 < 0xA);
}
