/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02063c40();                             /* extern */
M2C_UNK func_02064598();                            /* extern */
M2C_UNK func_0206460c();                         /* extern */
M2C_UNK func_02064628();                         /* extern */
M2C_UNK func_02064644();                            /* extern */

void func_02075694(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02063c40(0xD79A92ED);
    if (temp_r0 != 0) {
        if (arg1 != 0) {
            func_02064644();
            func_0206460c(temp_r0);
            return;
        }
        func_02064598();
        func_02064628(temp_r0);
    }
}
