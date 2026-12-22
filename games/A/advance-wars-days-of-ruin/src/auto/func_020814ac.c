#include "m2c.h"

M2C_UNK func_020807e4(); /* extern */
s32 func_02081070();                /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void func_020814ac(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_02081070(arg0, 0);
    func_020807e4(temp_r0, arg1, arg2, arg3);
    func_020e35cc(temp_r0);
}
