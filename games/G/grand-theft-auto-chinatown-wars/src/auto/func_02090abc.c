/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */

void func_02090abc(s32 arg0) {
    u8 var_r4;

    var_r4 = 0;
    do {
        func_01ff80c4(arg0 + (var_r4 * 0x18) + 0xC, 0);
        var_r4 += 1;
    } while ((u32) var_r4 < 0x40U);
}
