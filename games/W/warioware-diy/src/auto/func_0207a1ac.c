#include "m2c.h"

s32 func_02079ce8();                             /* extern */
M2C_UNK func_02079d1c();                         /* extern */
M2C_UNK func_0207a024();                            /* extern */
s32 func_0207a104();                                /* extern */
s32 func_0207b2a8();                                /* extern */
M2C_UNK func_02087264();                     /* extern */
extern s32 data_021cd950;

s32 func_0207a1ac(void) {
    s32 var_r4;

    if (data_021cd950 != 0) {
        var_r4 = func_0207a104();
        if (var_r4 == 0) {
            func_02079d1c(data_021cd950);
            if (func_02079ce8(data_021cd950) != 0) {
                data_021cd950 = 0;
            }
            var_r4 = -0x1A;
        }
        func_0207a024();
    } else if (func_0207b2a8() == 0) {
        var_r4 = -0x1A;
    } else {
        func_02087264(0);
        var_r4 = 0;
    }
    return var_r4;
}
