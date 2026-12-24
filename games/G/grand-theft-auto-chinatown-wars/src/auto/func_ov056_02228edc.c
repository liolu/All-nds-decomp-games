/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov056_02224dbc();              /* extern */
M2C_UNK func_ov056_02228ef8();                      /* extern */

void func_ov056_02228edc(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov056_02224dbc(arg0 + 0x1C, var_r5);
        func_ov056_02228ef8();
        var_r5 += 1;
    } while (var_r5 < 6);
}
