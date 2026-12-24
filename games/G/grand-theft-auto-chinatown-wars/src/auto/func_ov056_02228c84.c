/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov056_02228818();              /* extern */
M2C_UNK func_ov056_02228ca4();                      /* extern */

void func_ov056_02228c84(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov056_02228818(arg0 + 0x1B4, var_r4);
        func_ov056_02228ca4();
        var_r4 += 1;
    } while (var_r4 < 3);
}
