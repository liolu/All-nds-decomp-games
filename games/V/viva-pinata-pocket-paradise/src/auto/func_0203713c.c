/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0203713c(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4  = 0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r1 != -1) {
        func_02076048((s16) temp_r1, 0, 0);
        if (func_01ffba00() != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
