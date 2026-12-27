#include "m2c.h"

M2C_UNK func_020c53ec(s32, M2C_UNK);                /* extern */
s32 func_020c54a8();                                /* extern */

void func_020c5850(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020c54a8();
    if (temp_r0 == -1) {
        return;
    }
    func_020c53ec(temp_r0, arg1);
}
