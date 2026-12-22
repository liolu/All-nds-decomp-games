#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_0202c014();                             /* extern */
s32 func_0202c444();                         /* extern */
M2C_UNK func_0202c46c();            /* extern */

void func_0202cfc4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0200751c();
    temp_r4 = func_0202c014(arg1);
    if (arg0 == func_0202c444(arg2)) {
        func_0202c46c(arg2, 0);
    }
    func_0202c014(temp_r4);
    func_02007530(temp_r5);
}
