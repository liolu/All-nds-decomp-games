#include "m2c.h"

s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */
M2C_UNK func_02019964();                     /* extern */

void func_020197b0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02017dbc();
    func_02019964(arg1);
    func_02017dd0(temp_r4);
}
