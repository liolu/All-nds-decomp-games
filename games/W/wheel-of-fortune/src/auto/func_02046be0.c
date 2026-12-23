/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020148fc();                         /* extern */

void func_02046be0(s32 arg0) {
    s32 var_r5;

    func_020148fc(arg0 + 8);
    var_r5 = 0;
    do {
        func_020148fc(arg0 + 0x1B4 + (var_r5 * 0x69C));
        var_r5 += 1;
    } while (var_r5 < 3);
}
