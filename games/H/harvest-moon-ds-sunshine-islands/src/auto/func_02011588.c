#include "m2c.h"

M2C_UNK func_02011530();       /* extern */
M2C_UNK func_02019060();                    /* extern */

void func_02011588(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02011530(arg0, arg2, arg3);
    func_02019060(arg0, arg0 + arg1);
}
