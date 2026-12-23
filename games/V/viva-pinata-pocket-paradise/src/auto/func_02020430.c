/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020a08();           /* extern */

void func_02020430(M2C_UNK arg0, s32 arg1) {
    s32 var_r2;

    if (arg1 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02020a08(arg0, 8, var_r2);
}
