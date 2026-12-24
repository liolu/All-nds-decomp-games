/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_022248d8();              /* extern */
M2C_UNK func_ov083_022259c8();                      /* extern */

void func_ov083_022259ac(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov083_022248d8(arg0 + 0x1C, var_r5);
        func_ov083_022259c8();
        var_r5 += 1;
    } while (var_r5 < 8);
}
