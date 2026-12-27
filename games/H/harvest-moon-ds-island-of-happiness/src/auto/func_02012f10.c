#include "m2c.h"

s32 func_02011fbc();                             /* extern */
s32 func_020123ec();                         /* extern */
M2C_UNK func_02012414();            /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */

void func_02012f10(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0201c04c();
    temp_r4 = func_02011fbc(arg1);
    if (arg0 == func_020123ec(arg2)) {
        func_02012414(arg2, 0);
    }
    func_02011fbc(temp_r4);
    func_0201c060(temp_r5);
}
