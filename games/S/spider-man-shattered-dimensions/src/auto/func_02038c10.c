/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02031e70();                             /* extern */
s32 func_020321a8();                             /* extern */
M2C_UNK func_020321c8();                    /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */

void func_02038c10(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_0210f764();
        temp_r4 = func_02031e70(arg1);
        if (arg0 == func_020321a8(arg2)) {
            func_020321c8(arg2, 0);
        }
        func_02031e70(temp_r4);
        func_0210f778(temp_r7);
    }
}
