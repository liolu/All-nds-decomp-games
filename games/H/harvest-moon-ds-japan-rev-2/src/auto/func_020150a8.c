/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c3e30();                             /* extern */
M2C_UNK func_020c3e90();                         /* extern */
s32 func_020c3f30();                             /* extern */
M2C_UNK func_0212f810(); /* extern */
M2C_UNK func_0212f8fc();  /* extern */
M2C_UNK func_02143c80();           /* extern */

void func_020150a8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;

    func_0212f810(arg1, arg2, arg3, arg4, arg5);
    temp_r5 = func_020c3f30(arg5) + (arg4 << 5);
    func_02143c80(func_020c3e30(arg5) + (arg4 << 5), temp_r5, 0x20);
    func_020c3e90(arg5);
    func_0212f8fc(arg1, arg3, arg4, arg0 + 4);
}
