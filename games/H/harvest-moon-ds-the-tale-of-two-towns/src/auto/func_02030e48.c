/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 func_0202fe48();                             /* extern */
s32 func_020302c8();                         /* extern */
M2C_UNK func_020302f0();            /* extern */

void func_02030e48(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_020295ac();
    temp_r4 = func_0202fe48(arg1);
    if (arg0 == func_020302c8(arg2)) {
        func_020302f0(arg2, 0);
    }
    func_0202fe48(temp_r4);
    func_020295c0(temp_r5);
}
