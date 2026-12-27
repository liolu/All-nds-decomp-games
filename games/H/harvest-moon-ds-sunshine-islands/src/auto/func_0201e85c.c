#include "m2c.h"

M2C_UNK func_0201793c();            /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */
s32 func_0201e5c4();                                /* extern */
extern s32 data_020d2948;

void func_0201e85c(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02017dbc();
    data_020d2948 = arg0;
    if (func_0201e5c4() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0201793c(0xF000, var_r1);
    }
    func_02017dd0(temp_r4);
}
