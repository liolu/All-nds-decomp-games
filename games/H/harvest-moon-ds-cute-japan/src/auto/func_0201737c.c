/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c9ab4();                             /* extern */
M2C_UNK func_020c9b14();                         /* extern */
s32 func_020c9bb4();                             /* extern */
M2C_UNK func_0213884c(); /* extern */
M2C_UNK func_02138938();  /* extern */
M2C_UNK func_0214d464();           /* extern */

void func_0201737c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;

    func_0213884c(arg1, arg2, arg3, arg4, arg5);
    temp_r5 = func_020c9bb4(arg5) + (arg4 << 5);
    func_0214d464(func_020c9ab4(arg5) + (arg4 << 5), temp_r5, 0x20);
    func_020c9b14(arg5);
    func_02138938(arg1, arg3, arg4, arg0 + 4);
}
