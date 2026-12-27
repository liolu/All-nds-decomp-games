#include "m2c.h"

s32 func_0201058c();                             /* extern */
s32 func_02010a0c();                         /* extern */
M2C_UNK func_02010a34();            /* extern */
s32 func_02017dbc();                                /* extern */
M2C_UNK func_02017dd0();                         /* extern */

void func_02011530(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_02017dbc();
    temp_r4 = func_0201058c(arg1);
    if (arg0 == func_02010a0c(arg2)) {
        func_02010a34(arg2, 0);
    }
    func_0201058c(temp_r4);
    func_02017dd0(temp_r5);
}
