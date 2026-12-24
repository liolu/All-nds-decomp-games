/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov055_02228024();              /* extern */
M2C_UNK func_ov055_0222a7b0();                      /* extern */

void func_ov055_0222a794(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov055_02228024(arg0 + 0x1C, var_r5);
        func_ov055_0222a7b0();
        var_r5 += 1;
    } while (var_r5 < 6);
}
