/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov057_02226090();                      /* extern */
M2C_UNK func_ov057_02226230();              /* extern */

void func_ov057_022267c8(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov057_02226230(arg0 + 0x24, var_r5);
        func_ov057_02226090();
        var_r5 += 1;
    } while (var_r5 < 3);
}
