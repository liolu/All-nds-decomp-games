#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_020c8890();                     /* extern */

void func_020c86dc(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    func_020c8890(arg1);
    func_020c6abc(temp_r4);
}
