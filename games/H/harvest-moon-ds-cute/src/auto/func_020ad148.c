#include "m2c.h"

M2C_UNK func_020acd04(s32, M2C_UNK);                /* extern */
s32 func_020acdc0();                                /* extern */

void func_020ad148(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020acdc0();
    if (temp_r0 == -1) {
        return;
    }
    func_020acd04(temp_r0, arg1);
}
