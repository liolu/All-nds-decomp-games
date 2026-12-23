/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02037d94(void) {
    s32 var_r4;

    var_r4 = 0;
    func_02076048(0x1F94, 0, 0);
    if (func_01ffba00() != 0) {
        func_02076048(0x3400, 0, 0);
        if (func_01ffba00() != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
