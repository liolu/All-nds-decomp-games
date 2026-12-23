/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020525cc();                         /* extern */
M2C_UNK func_0205b0c4();               /* extern */

void func_0205af54(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0205b0c4(arg0, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 < 8);
    func_020525cc(arg0 + 0x10);
}
