/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02165bbc();                                /* extern */
M2C_UNK func_02165bc8();                            /* extern */
M2C_UNK func_0216d0c8();          /* extern */

void func_0216d20c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02165bbc() != 0) {
            func_02165bc8();
        }
    }
    func_0216d0c8(var_r4, 0, 0, 1);
}
