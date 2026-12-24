/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov070_022261d0();                   /* extern */

void func_ov070_022264fc(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_020af454();
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov070_022261d0(var_r5);
        var_r4 += 1;
        var_r5 += 0xF4;
    } while (var_r4 < 4);
}
