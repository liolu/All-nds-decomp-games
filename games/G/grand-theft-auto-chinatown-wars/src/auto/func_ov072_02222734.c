/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov072_02222674();              /* extern */

void func_ov072_02222734(s32 arg0) {
    s32 var_r4;

    func_020af454();
    var_r4 = 0;
    do {
        func_ov072_02222674(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 2);
}
