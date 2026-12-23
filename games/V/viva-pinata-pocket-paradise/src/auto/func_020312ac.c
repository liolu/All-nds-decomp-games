/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_020312ac(void) {
    s32 var_r4;

    var_r4 = 0;
    func_02076048(0x19ED, 0, 0);
    if (func_01ffba00() != 0) {
        func_02076048(0x23E2, 0, 0);
        if (func_01ffba00() != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
