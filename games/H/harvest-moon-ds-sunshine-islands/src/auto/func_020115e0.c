#include "m2c.h"

M2C_UNK func_02011530();       /* extern */
M2C_UNK func_020190a0();                    /* extern */
M2C_UNK func_02019c4c();                         /* extern */

void func_020115e0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02011530(arg0, arg2, arg3);
    func_020190a0(arg0, arg0 + arg1);
    func_02019c4c(arg0);
}
