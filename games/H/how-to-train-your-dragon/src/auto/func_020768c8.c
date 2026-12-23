/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020768e4();                    /* extern */
M2C_UNK func_02076dec();                         /* extern */

void func_020768c8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020768e4(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02076dec(arg0);
}
