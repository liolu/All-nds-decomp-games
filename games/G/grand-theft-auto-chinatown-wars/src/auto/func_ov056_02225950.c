/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov056_0222596c();                      /* extern */
M2C_UNK func_ov056_022259b0();              /* extern */

void func_ov056_02225950(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov056_022259b0(arg0 + 0xB4, var_r5);
        func_ov056_0222596c();
        var_r5 += 1;
    } while (var_r5 < 4);
}
