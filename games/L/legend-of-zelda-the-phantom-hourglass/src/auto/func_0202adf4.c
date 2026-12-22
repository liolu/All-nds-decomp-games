#include "m2c.h"

M2C_UNK func_02037458();       /* extern */
M2C_UNK func_02037480();                            /* extern */
s32 func_02037490();                                /* extern */

void func_0202adf4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    u16 var_r6;

    if (arg2 != 0) {
        func_02037480();
        return;
    }
    var_r6 = 0;
    if (func_02037490() == 0) {
        var_r6 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    }
    func_02037458(arg0, var_r6, arg1);
}
