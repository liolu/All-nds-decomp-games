/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037084();                             /* extern */
s32 func_020373ac();                             /* extern */
M2C_UNK func_020373cc();                    /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */

void func_0203ee28(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_0216ae64();
        temp_r4 = func_02037084(arg1);
        if (arg0 == func_020373ac(arg2)) {
            func_020373cc(arg2, 0);
        }
        func_02037084(temp_r4);
        func_0216ae78(temp_r7);
    }
}
