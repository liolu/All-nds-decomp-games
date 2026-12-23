/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048b50();          /* extern */

void func_02048bd4(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    func_02048b50(var_r0, 0, 0, 1);
}
