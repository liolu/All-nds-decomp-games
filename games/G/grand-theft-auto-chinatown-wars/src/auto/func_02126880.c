/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126534();                             /* extern */
M2C_UNK func_02126554();                         /* extern */
M2C_UNK func_02126780();                            /* extern */
s32 func_02126814();                                /* extern */
s32 func_02127330();                                /* extern */
M2C_UNK func_0212f628();                         /* extern */
extern s32 data_021f37d8;

s32 func_02126880(void) {
    s32 var_r4;

    if (data_021f37d8 != 0) {
        var_r4 = func_02126814();
        if (var_r4 == 0) {
            func_02126554(data_021f37d8);
            if (func_02126534(data_021f37d8) != 0) {
                data_021f37d8 = 0;
            }
            var_r4 = -0x1A;
        }
        func_02126780();
    } else if (func_02127330() != 0) {
        func_0212f628(0);
        var_r4 = 0;
    } else {
        var_r4 = -0x1A;
    }
    return var_r4;
}
