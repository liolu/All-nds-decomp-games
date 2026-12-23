/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201b6cc();                             /* extern */
M2C_UNK func_0201bce8();               /* extern */
s32 func_0201bd10();                                /* extern */
M2C_UNK func_0201bfa4();               /* extern */

s32 func_0201bd38(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;
    s32 var_r6;

    temp_r6 = arg2 + func_0201bd10();
    func_0201bce8(arg0, arg1, temp_r6);
    if (temp_r6 > func_0201b6cc(arg0)) {
        var_r6 = temp_r6 - func_0201b6cc(arg0);
    } else {
        var_r6 = 0;
    }
    if (arg2 > 0) {
        func_0201bfa4(arg0, arg1 + 0x186, 1);
    }
    return var_r6;
}
