#include "m2c.h"

M2C_UNK func_0203ebc0();                /* extern */
M2C_UNK func_0203ebe8();                /* extern */
s32 func_020580cc();                                /* extern */

void func_0205834c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_020580cc();
    if (temp_r0 == 0) {
        return;
    }
    func_0203ebc0(temp_r0, arg2);
    func_0203ebe8(temp_r0, arg3);
}
