/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a90();                         /* extern */
M2C_UNK func_020a2b0c();                    /* extern */

void func_020a2af0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020a2b0c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020a2a90(arg0);
}
