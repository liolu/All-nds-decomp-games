#include "m2c.h"

s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
s32 func_020203f0();                             /* extern */
s32 func_020208b4();                         /* extern */
M2C_UNK func_020208dc();            /* extern */

void func_02021400(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0200e9a4();
    temp_r4 = func_020203f0(arg1);
    if (arg0 == func_020208b4(arg2)) {
        func_020208dc(arg2, 0);
    }
    func_020203f0(temp_r4);
    func_0200e9b8(temp_r5);
}
