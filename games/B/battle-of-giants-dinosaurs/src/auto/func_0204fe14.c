/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
s32 func_0204f3a4();                             /* extern */
s32 func_0204f6cc();                             /* extern */
M2C_UNK func_0204f6ec();                    /* extern */

void func_0204fe14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_0203ffe0();
        temp_r4 = func_0204f3a4(arg1);
        if (arg0 == func_0204f6cc(arg2)) {
            func_0204f6ec(arg2, 0);
        }
        func_0204f3a4(temp_r4);
        func_0203fff4(temp_r7);
    }
}
