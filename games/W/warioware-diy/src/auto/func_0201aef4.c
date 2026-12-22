/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201aed4();                 /* extern */

void func_0201aef4(void *arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_0201aed4(arg0, (var_r6 * 0xC) + (arg0 + 0x28));
        var_r6 += 1;
    } while (var_r6 < 0x20);
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
}
