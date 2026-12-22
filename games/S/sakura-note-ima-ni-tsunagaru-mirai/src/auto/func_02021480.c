#include "m2c.h"

M2C_UNK func_0200fc54();                    /* extern */
M2C_UNK func_020109ac();                         /* extern */
M2C_UNK func_02021400();       /* extern */

void func_02021480(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02021400(arg0, arg2, arg3);
    func_0200fc54(arg0, arg0 + arg1);
    func_020109ac(arg0);
}
